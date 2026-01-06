#include <iostream>
#include <vector>
#include <fstream>
#include "Task.h"
using namespace std;

void showMenu()
{
    cout << "\nTask Manager\n";
    cout << "1. Add Task\n";
    cout << "2. View Tasks\n";
    cout << "3. Complete Task\n";
    cout << "4. Save & Exit\n";
    cout << "Choose an option: ";
}

int main()
{
    vector<Task> tasks;
    int choice;

    while(true)
    {
        showMenu();
        cin >> choice;
        cin.ignore();

        if(choice == 1)
        {
            string description;
            cout << "Endter task description: ";
            getline(cin, description);
            tasks.emplace_back(description);
        }
        else if (choice == 2)
        {
            for (size_t i = 0; i < tasks.size(); ++i)
            {
                cout << i + 1 << ". "
                << tasks[i].getDescription()
                << (tasks[i].isCompleted() ? " [Done]" : "")
                <<"\n";
            }
        }
        else if (choice == 3)
        {
            int index;
            cout << "Enter task number: ";
            cin >> index;

            if(index > 0 && index <= static_cast<int>(tasks.size()))
            {
                tasks[index-1].markCompleted();
            }
        }
        else if (choice == 4)
        {
            ofstream file("tasks.txt");
            for (const auto& task: tasks)
            {
                file << task.getDescription() << ","
                    << task.isCompleted() << "\n";
            }
            file.close();
            break;
        }
    }

    return 0;
}