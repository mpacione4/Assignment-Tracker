#include "Assignment.h"

Assignment::Assignment(string name, string course, string dueDate){
    this->name = name;
    this->course = course;
    this->dueDate = dueDate;
    completed = false;
}

string Assignment::getName() {
    return name;
}

string Assignment::getCourse() {
    return course;
}

string Assignment::getDueDate() {
    return dueDate;
}

bool Assignment::isCompleted() {
    return completed;
}

void Assignment::markCompleted() {
    completed = true;
}