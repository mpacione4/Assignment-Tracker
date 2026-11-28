
#include "Tracker.h"
#include <iostream>
#include <algorithm>

using namespace std;

void Tracker::addAssignment(Assignment assignment) {
    assignments.push_back(assignment);
}

void Tracker::displayAssignments() {
    if (assignments.empty()) {
        cout << "No assignments found." << endl;
        return;
    }

    for (int i = 0; i < assignments.size(); i++) {
        cout << "\nAssignment " << i + 1 << endl;
        cout << "Name: " << assignments[i].getName() << endl;
        cout << "Course: " << assignments[i].getCourse() << endl;
        cout << "Due Date: " << assignments[i].getDueDate() << endl;

        if (assignments[i].isCompleted()) {
            cout << "Status: Completed" << endl;
        }
        else {
            cout << "Status: Incomplete" << endl;
        }
    }
}

void Tracker::removeAssignment(string name) {
    for (int i = 0; i < assignments.size(); i++) {
        if (assignments[i].getName() == name) {
            assignments.erase(assignments.begin() + i);
            cout << "Assignment removed successfully." << endl;
            return;
        }
    }

    cout << "Assignment not found." << endl;
}

void Tracker::markAssignmentCompleted(string name) {
    for (int i = 0; i < assignments.size(); i++) {
        if (assignments[i].getName() == name) {
            assignments[i].markCompleted();
            cout << "Assignment marked as completed." << endl;
            return;
        }
    }

    cout << "Assignment not found." << endl;
}

void Tracker::searchByCourse(string course) {
    bool found = false;

    for (int i = 0; i < assignments.size(); i++) {
        if (assignments[i].getCourse() == course) {
            cout << "\nAssignment: " << assignments[i].getName() << endl;
            cout << "Due Date: " << assignments[i].getDueDate() << endl;

            if (assignments[i].isCompleted()) {
                cout << "Status: Completed" << endl;
            }
            else {
                cout << "Status: Incomplete" << endl;
            }

            found = true;
        }
    }

    if (!found) {
        cout << "No assignments found for that course." << endl;
    }

}

void Tracker::sortByDueDate() {
    sort(assignments.begin(), assignments.end(),
        [](Assignment a, Assignment b) {
            string date1 = a.getDueDate();
            string date2 = b.getDueDate();

            int year1 = stoi(date1.substr(6, 4));
            int month1 = stoi(date1.substr(0, 2));
            int day1 = stoi(date1.substr(3, 2));

            int year2 = stoi(date2.substr(6, 4));
            int month2 = stoi(date2.substr(0, 2));
            int day2 = stoi(date2.substr(3, 2));

            if (year1 != year2) {
                return year1 < year2;
            }

            if (month1 != month2) {
                return month1 < month2;
            }

            return day1 < day2;
        }
    );

    cout << "Assignments sorted by due date." << endl;
}