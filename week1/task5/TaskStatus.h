#pragma once
#include <map>
#include <string>

enum class TaskStatus {
    NEW,          // новая
    IN_PROGRESS,  // в разработке
    TESTING,      // на тестировании
    DONE          // завершена
  };

// Объявляем тип-синоним для map<TaskStatus, int>,
// позволяющего хранить количество задач каждого статуса
using TasksInfo = std::map<TaskStatus, int>;
using Person = std::string;

class TeamTasks {
public:
    // Получить статистику по статусам задач конкретного разработчика
    const TasksInfo& GetPersonTasksInfo(const Person& person) const;

    // Добавить новую задачу (в статусе NEW) для конкретного разработчитка
    void AddNewTask(const Person& person);

    // Обновить статусы по данному количеству задач конкретного разработчика,
    // подробности см. ниже
    std::tuple<TasksInfo, TasksInfo> PerformPersonTasks(
        const Person& person, int task_count);
private:
    std::map<Person, TasksInfo> personsTasks_;

    int ProgressTask(TasksInfo& tasks, TaskStatus from, TaskStatus to, int progressAmount, TasksInfo& updated, TasksInfo& nonUpdated);
};
