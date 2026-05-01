# mini-cpp-task-list

A small interactive command-line task list app written in C++.

The app lets you add tasks, list tasks, mark tasks as done, and clear the task list. Tasks are stored locally in `tasks.txt`.

## Requirements

- C++ compiler with C++17 support or newer
- On Windows, Visual Studio/MSVC can be used

## Build

Using MSVC:

cl /EHsc task-list.cpp TaskList.cpp /Fe:task-list.exe

## Run

    .\task-list.exe

## Usage

After starting the app, enter commands in the interactive console:

| Command | Description |
|---|---|
| `add <task text>` | Add a new task |
| `list` | Show all tasks |
| `done <number>` | Mark a task as done |
| `clear` | Remove all tasks |
| `help` | Show available commands |
| `exit` | Quit the app |

## Example

    Mini C++ Task List
    Type 'help' to see commands.

    > add learn cpp
    Task added: learn cpp

    > add work with files
    Task added: work with files

    > list
    1. [todo] learn cpp
    2. [todo] work with files

    > done 1
    Task marked as done

    > list
    1. [done] learn cpp
    2. [todo] work with files

    > exit
    Bye

## Storage

Tasks are saved in `tasks.txt` in the working directory.

The file is intentionally ignored by Git because it contains local runtime data.
