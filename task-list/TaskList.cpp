#include "TaskList.hpp"

#include <fstream>
#include <iostream>
#include <vector>

TaskList::TaskList(const std::string& file_name)
    : file_name(file_name)
{
}

void TaskList::add(const std::string& text)
{
    std::ofstream file(file_name, std::ios::app);

    if (!file) {
        std::cout << "Error: could not open tasks file\n";
        return;
    }

    file << "todo|" << text << "\n";
    std::cout << "Task added: " << text << "\n";
}

void TaskList::list() const
{
    std::ifstream file(file_name);

    if (!file) {
        std::cout << "No tasks found\n";
        return;
    }

    std::string line;
    int number = 1;

    while (std::getline(file, line)) {
        if (!line.empty()) {
            if (line.rfind("todo|", 0) == 0) {
                std::cout << number << ". [todo] " << line.substr(5) << "\n";
            }
            else if (line.rfind("done|", 0) == 0) {
                std::cout << number << ". [done] " << line.substr(5) << "\n";
            }
            else {
                std::cout << number << ". [todo] " << line << "\n";
            }

            number++;
        }
    }

    if (number == 1) {
        std::cout << "No tasks found\n";
    }
}

void TaskList::done(int task_number)
{
    if (task_number < 1) {
        std::cout << "Error: invalid task number\n";
        return;
    }

    std::ifstream input_file(file_name);

    if (!input_file) {
        std::cout << "No tasks found\n";
        return;
    }

    std::vector<std::string> tasks;
    std::string line;

    while (std::getline(input_file, line)) {
        if (!line.empty()) {
            tasks.push_back(line);
        }
    }

    if (task_number > static_cast<int>(tasks.size())) {
        std::cout << "Error: task number out of range\n";
        return;
    }

    std::string& task = tasks[task_number - 1];

    if (task.rfind("done|", 0) == 0) {
        std::cout << "Task already done\n";
        return;
    }
    else if (task.rfind("todo|", 0) == 0) {
        task = "done|" + task.substr(5);
    }
    else {
        task = "done|" + task;
    }

    std::ofstream output_file(file_name, std::ios::trunc);

    if (!output_file) {
        std::cout << "Error: could not open tasks file\n";
        return;
    }

    for (const std::string& saved_task : tasks) {
        output_file << saved_task << "\n";
    }

    std::cout << "Task marked as done\n";
}

void TaskList::clear()
{
    std::ofstream file(file_name, std::ios::trunc);

    if (!file) {
        std::cout << "Error: could not clear tasks file\n";
        return;
    }

    std::cout << "All tasks cleared\n";
}
