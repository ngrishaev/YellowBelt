#include "TaskStatus.h"

const TasksInfo& TeamTasks::GetPersonTasksInfo(const Person& person) const
{
    return personsTasks_.at(person);
}

void TeamTasks::AddNewTask(const Person& person)
{
    TasksInfo& personTasks = personsTasks_[person];
    personTasks[TaskStatus::NEW]++;
}

std::tuple<TasksInfo, TasksInfo> TeamTasks::PerformPersonTasks(const Person& person, int task_count)
{
    TasksInfo updatedTasks;
    TasksInfo nonUpdatedTasks;
    TasksInfo& personTasks = personsTasks_[person];

    int progressNewTasks = task_count;
    int progressInProgressTasks = ProgressTask(personTasks, TaskStatus::NEW, TaskStatus::IN_PROGRESS, progressNewTasks, updatedTasks, nonUpdatedTasks);
    int progressInTestingTasks = ProgressTask(personTasks, TaskStatus::IN_PROGRESS, TaskStatus::TESTING, progressInProgressTasks, updatedTasks, nonUpdatedTasks);
    int unusedProgress = ProgressTask(personTasks, TaskStatus::TESTING, TaskStatus::DONE, progressInTestingTasks, updatedTasks, nonUpdatedTasks);

    return std::make_tuple(updatedTasks, nonUpdatedTasks);
}

int TeamTasks::ProgressTask(TasksInfo& tasks, TaskStatus from, TaskStatus to, int progressAmount, TasksInfo& updated, TasksInfo& nonUpdated)
{
    if (progressAmount == 0)
    {
        return 0;
    }

    auto tasksCanBeDone = tasks[from];
    if (tasksCanBeDone >= progressAmount)
    {
        tasks[from]-= progressAmount;
        tasks[to]+= progressAmount;

        updated[to] += progressAmount;
        nonUpdated[to] = tasks[to] - progressAmount;

        return 0;
    }

    int tasksLeftToProgress = progressAmount - tasksCanBeDone;
    tasks[from] = 0;
    tasks[to]+= tasksCanBeDone;

    updated[to] += tasksCanBeDone;
    nonUpdated[from] = tasks[from] - updated[from];

    return tasksLeftToProgress;
}





