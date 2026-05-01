#pragma once

#include <string>

class TaskList
{
private:
    std::string file_name;

public:
    explicit TaskList(const std::string& file_name);

    void add(const std::string& text);
    void list() const;
    void done(int task_number);
    void clear();
};
