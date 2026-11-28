
#ifndef TRACKER_H
#define TRACKER_H

#include "Assignment.h"
#include <vector>
#include <string>

using namespace std;

class Tracker {
    private:
        vector<Assignment> assignments;
    public:
        void addAssignment(Assignment assignment);
        void displayAssignments();
        void removeAssignment(string name);
        void markAssignmentCompleted(string name);
        void searchByCourse(string course);
        void sortByDueDate();
};






#endif