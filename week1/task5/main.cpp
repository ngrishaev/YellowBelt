#include <iostream>
#include "TaskStatus.h"


// Принимаем словарь по значению, чтобы иметь возможность
// обращаться к отсутствующим ключам с помощью [] и получать 0,
// не меняя при этом исходный словарь
void PrintTasksInfo(TasksInfo tasks_info) {
    std::cout << tasks_info[TaskStatus::NEW] << " new tasks" <<
        ", " << tasks_info[TaskStatus::IN_PROGRESS] << " tasks in progress" <<
        ", " << tasks_info[TaskStatus::TESTING] << " tasks are being tested" <<
        ", " << tasks_info[TaskStatus::DONE] << " tasks are done" << std::endl;
}

int main() {
    TeamTasks tasks;
    auto person = "Ilia";
    tasks.AddNewTask(person);
    tasks.PerformPersonTasks(person, 1);
    tasks.PerformPersonTasks(person, 1);
    tasks.PerformPersonTasks(person, 1);

    tasks.AddNewTask(person);
    tasks.AddNewTask(person);
    tasks.AddNewTask(person);
    tasks.AddNewTask(person);
    tasks.PerformPersonTasks(person, 4);
    tasks.PerformPersonTasks(person, 4);

    tasks.AddNewTask(person);
    tasks.AddNewTask(person);
    tasks.PerformPersonTasks(person, 2);

    tasks.AddNewTask(person);
    tasks.AddNewTask(person);
    tasks.AddNewTask(person);

    std::cout << "Ilia's tasks: ";
    PrintTasksInfo(tasks.GetPersonTasksInfo(person));

    TasksInfo updated_tasks, untouched_tasks;
    std::tie(updated_tasks, untouched_tasks) = tasks.PerformPersonTasks(person, 4);
    std::cout << "Ilia's tasks: ";
    PrintTasksInfo(tasks.GetPersonTasksInfo(person));
    std::cout << "Ilia's tasks updated tasks: ";
    PrintTasksInfo(updated_tasks);
    std::cout << "Ilia's tasks untouched tasks: ";
    PrintTasksInfo(untouched_tasks);

    // std::cout << "Ilia's tasks: ";
    // PrintTasksInfo(tasks.GetPersonTasksInfo("Ilia"));
    // std::cout << "Ivan's tasks: ";
    // PrintTasksInfo(tasks.GetPersonTasksInfo("Ivan"));
    //
    // TasksInfo updated_tasks, untouched_tasks;
    //
    // tie(updated_tasks, untouched_tasks) =
    //     tasks.PerformPersonTasks("Ivan", 2);
    // std::cout << "Updated Ivan's tasks: ";
    // PrintTasksInfo(updated_tasks);
    // std::cout << "Untouched Ivan's tasks: ";
    // PrintTasksInfo(untouched_tasks);
    //
    // tie(updated_tasks, untouched_tasks) =
    //     tasks.PerformPersonTasks("Ivan", 2);
    // std::cout << "Updated Ivan's tasks: ";
    // PrintTasksInfo(updated_tasks);
    // std::cout << "Untouched Ivan's tasks: ";
    // PrintTasksInfo(untouched_tasks);

    return 0;
}