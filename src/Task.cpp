#include "Task.h"
using namespace std;

Task::Task(const string& description)
: description(description), completed(false)
{
}

void Task::markCompleted()
{
    completed = true;
}

bool Task::isCompleted() const
{
    return completed;
}

string Task::getDescription() const
{
    return description;
}