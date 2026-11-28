#ifndef ASSIGNMENT_H
#define ASSIGNMENT_H

#include <string>
using namespace std;

class Assignment {
    private:
        string name;
        string course;
        string dueDate;
        bool completed;
    public:
        Assignment(string name, string course, string dueDate);

        string getName();
        string getCourse();
        string getDueDate();
        bool isCompleted();
        void markCompleted();
};
#endif