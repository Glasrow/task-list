#include "TaskList.hpp"

#include <iostream>
#include <sstream>
#include <string>

const std::string FILE_NAME = "tasks.txt";

void print_help()
{
    std::cout << "Commands:\n";
    std::cout << "  add <task text>  - add new task\n";
    std::cout << "  list             - show all tasks\n";
    std::cout << "  done <number>    - mark task as done\n";
    std::cout << "  clear            - remove all tasks\n";
    std::cout << "  help             - show commands\n";
    std::cout << "  exit             - quit program\n";
}

int main()
{
    TaskList tasks(FILE_NAME);

    std::cout << "Mini C++ Task List\n";
    std::cout << "Type 'help' to see commands.\n\n";

    std::string line;

    while (true) {
        std::cout << "> ";
        std::getline(std::cin, line);

        if (line.empty()) {
            continue;
        }

        std::istringstream input(line);

        std::string command;
        input >> command;

        if (command == "add") {
            std::string task_text;
            std::getline(input, task_text);

            if (!task_text.empty() && task_text[0] == ' ') {
                task_text.erase(0, 1);
            }

            if (task_text.empty()) {
                std::cout << "Error: task text is empty\n";
            }
            else {
                tasks.add(task_text);
            }
        }
        else if (command == "list") {
            tasks.list();
        }
        else if (command == "done") {
            int task_number;

            if (input >> task_number) {
                tasks.done(task_number);
            }
            else {
                std::cout << "Error: invalid task number\n";
            }
        }
        else if (command == "clear") {
            tasks.clear();
        }
        else if (command == "help") {
            print_help();
        }
        else if (command == "exit") {
            std::cout << "Bye\n";
            break;
        }
        else {
            std::cout << "Unknown command. Type 'help'.\n";
        }
    }

    return 0;
}
