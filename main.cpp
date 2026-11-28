
#include <iostream>
#include "Tracker.h"

using namespace std;

int main() {
    Tracker tracker;
    int choice;

    do {
        cout << "\n===== Student Assignment Tracker =====" << endl;
        cout << "1. Add an assignment" << endl;
        cout << "2. View all assignments" << endl;
        cout << "3. Remove an assignment" << endl;
        cout << "4. Mark an assignment as complete" << endl;
        cout << "5. Search assignments by course" << endl;
        cout << "6. Sort assignments by due date" << endl;
        cout << "7. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
    string name;
    string course;
    string dueDate;

    cout << "Enter assignment name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter course: ";
    getline(cin, course);

    cout << "Enter due date (MM/DD/YYYY): ";
    getline(cin, dueDate);

    Assignment assignment(name, course, dueDate);
    tracker.addAssignment(assignment);

    cout << "Assignment added successfully!" << endl;
}else if(choice == 2){
    tracker.displayAssignments();
}else if (choice == 3) {
    string name;

    cout << "Enter the name of the assignment to remove: ";
    cin.ignore();
    getline(cin, name);

    tracker.removeAssignment(name);
}else if (choice == 4) {
    string name;

    cout << "Enter the name of the assignment to complete: ";
    cin.ignore();
    getline(cin, name);

    tracker.markAssignmentCompleted(name);
}else if (choice == 5) {
    string course;

    cout << "Enter the course to search: ";
    cin.ignore();
    getline(cin, course);

    tracker.searchByCourse(course);
}else if (choice == 6) {
    tracker.sortByDueDate();
}



    } while (choice != 7);

    return 0;
}