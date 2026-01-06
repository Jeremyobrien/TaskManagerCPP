#pragma once
#include <string>
using namespace std;

class Task
{
    public:
        explicit Task(const string& description);
        void markCompleted();
        bool isCompleted() const;
        string getDescription() const;

    private:
        string description;
        bool completed;
};