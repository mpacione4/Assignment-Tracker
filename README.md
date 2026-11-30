# Student Assignment Tracker

## Table of Contents
- [Features](#features)
- [Contributors](#contributors)
- [Overview](#overview)
- [Process Visuals and Demos](#process-visuals-and-demos)
- [Installation and Usage](#installation-and-usage)
- [Outcome](#outcome)
- [Next Steps](#next-steps)

## Features
- Allows the user to add and remove assignments
- Allows the user to display the added assignments
- Tracks assignment due dates and completion status
- Allows the user to organize assignments by courses

## Contributors
- Matthew Pacione

## Overview
The Student Assignment Tracker is a project designed to help students keep track of their assignments and stay organized. It provides a way to manage schoolwork, monitor deadlines, and keep track of completed tasks. The program helps students stay organized about what schoolwork they need to complete.

The project was developed in C++ and uses object-oriented programming. It creates an Assignment object for each assignment and uses a Tracker object, which contains a vector of Assignment objects, to store and manage them.

The general process works as follows:
- The user creates an Assignment object that stores the name, course, due date, and whether it's completed
- A Tracker object is then created to manage the assignments
- The Tracker stores multiple assignments in a vector
- When prompted, the tracker can display the assignments it's storing

## Process Visuals and Demos
### Assignment Operations
![Assignment Tracker Output](assignmentTrackerCode.png)
The Tracker class manages the assignments stored in the program. It uses a vector of Assignment objects to store multiple assignments and provides functions to add, remove, search for, sort, and update them.

### Program Output
![Assignment Tracker Output](assignmentTrackerOutput.png)
This screenshot shows the program running in the terminal. The user can add, remove, display, mark completed, and organize their assignments.

### Project Demo


https://github.com/user-attachments/assets/932753ea-4a2a-4ca8-be0d-e10ba05b86a5



## Installation and Usage
1. Clone the repository: git clone https://github.com/mpacione4/Assignment-Tracker.git
2. Navigate to the project directory: cd Assignment-Tracker
3. Compile the program: g++ -std=c++17 *.cpp -o AssignmentTracker
4. Run the program: ./AssignmentTracker

### How to Use
1. Run the program as instructed above
2. Follow the menu prompt displayed in the terminal
3. Choose one of the seven options:
  - Add an assignment by entering its name, course, and due date
  - View all assignments currently stored in the tracker
  - Remove an assignment by entering its name
  - Mark an assignment as complete by entering its name
  - Search for assignments by course
  - Sort assignments by due date
  - Exit the program
4. Continue selecting options to manage assignments until you choose to exit

## Outcome
The finished program allows users to add, view, remove, search, and sort assignments. Users can also mark assignments as complete and keep track of due dates. Overall, the project allows students to organize their schoolwork in one place.

## Next Steps
In the future, I would like to add more features to the Student Assignment Tracker that will benefit its users.
  - Allowing users to edit existing assignments
  - Adding the ability to save assignments between running the program and not
These additions will make the program easier to use and more beneficial in managing assignments.
