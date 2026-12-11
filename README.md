# Student Course Registration System

## 1. Project Overview

The **Student Course Registration System** is a simple C++ application that manages available courses and student registration requests.

The project uses two important data structures: **Circular Linked List** and **Queue**.

Students can view available courses, register for a course, and check pending registration requests. The system also prevents duplicate course IDs and duplicate pending registration requests.

## 2. Problem Statement

Managing student course registrations manually can create confusion, duplicate entries, and difficulties in handling registration requests.

This project provides a simple solution by organizing courses and student requests using linked data structures.

## 3. Objectives

- To manage available courses.
- To allow students to register for courses.
- To prevent duplicate course IDs.
- To prevent duplicate pending registration requests.
- To process registration requests in FIFO order.
- To understand the practical implementation of linked lists and queues in C++.

## 4. Technologies Used

- **Programming Language:** C++
- **Header Files:** iostream, string
- **Concepts:** Structures, Pointers, Functions, Dynamic Memory Allocation
- **Data Structures:** Circular Linked List and Queue
- **Compiler:** GCC / MinGW / Visual Studio C++

## 5. Features

1. **View Available Courses**
   - Displays all available courses with their IDs and names.

2. **Register for Course**
   - Accepts the student's name and course ID.
   - Checks whether the entered course ID exists.
   - Prevents duplicate pending registrations.

3. **Process Registration Request**
   - Processes the first student in the queue.
   - Follows the FIFO principle (First In, First Out).

4. **View Pending Requests**
   - Displays all student requests waiting to be processed.

5. **Duplicate Course Prevention**
   - Prevents adding a course with an existing course ID.

6. **Exit System**
   - Allows the user to safely exit the application.

## 6. Data Structures Used

### A. Circular Linked List

A Circular Linked List is used to store available courses.

Each course node contains:
- Course ID
- Course Name
- Pointer to the next course

The last node points back to the first node.

### B. Queue

A Queue is used to store student registration requests.

Each student node contains:
- Student Name
- Course ID
- Pointer to the next student

The Queue follows FIFO (First In, First Out).

- **Enqueue:** Adds a new registration request at the rear.
- **Dequeue:** Removes a processed request from the front.

## 7. Default Courses

The application starts with four available courses:

| Course ID | Course Name |
|---|---|
| 101 | C++ Programming |
| 102 | Python Programming |
| 103 | Data Structures |
| 104 | Database Management |

## 8. Main Functions

| Function | Purpose |
|---|---|
| `courseExists()` | Checks whether a course ID exists. |
| `addCourse()` | Adds a new course to the Circular Linked List. |
| `displayCourses()` | Displays all available courses. |
| `duplicateRequest()` | Checks for duplicate pending registrations. |
| `registerCourse()` | Adds a student registration request to the Queue. |
| `processRequest()` | Processes and removes the first request. |
| `displayQueue()` | Displays all pending registration requests. |
| `main()` | Displays the menu and controls the application. |

## 11. Advantages
- Simple and user-friendly menu.
- Efficient handling of registration requests using a Queue.
- Organized course storage using a Circular Linked List.
- Prevents duplicate course IDs.
- Prevents duplicate pending student-course requests.
- Demonstrates dynamic memory allocation and pointers.

## 12. Limitations
- Student information is not permanently stored.
- Only single-word student names are supported.
- Course seat availability is not checked.
- Duplicate checking covers pending requests only, not previously approved registrations.
- Registration requests are processed automatically as approved without an additional administrative approval step.
- 
## 13. Future Improvements
- Add student login and authentication.
- Add course seat availability.
- Prevent duplicate registrations permanently.
- Add administrator approval and rejection options.
- Store student and course information in a database.
- Support full student names.
- 
## 14. Conclusion
The Student Course Registration System demonstrates how C++ and data structures can be used to manage course information and student registration requests.
By implementing a Circular Linked List and Queue, this project provides practical knowledge of pointers, structures, dynamic memory allocation, and FIFO operations.

**Project Name:** Student Course Registration System  
**Language:** C++  
**Data Structures:** Circular Linked List and Queue  
**Project Type:** Academic Mini Project
