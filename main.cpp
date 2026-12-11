#include <iostream>
#include <string>
using namespace std;
struct Course {
    int id;
    string name;
    Course* next;
};
struct Student {
    string studentName;
    int courseId;
    Student* next;
};
Course* head = NULL;
Student* front = NULL;
Student* rear = NULL;
bool courseExists(int id) {
    if (head == NULL)
        return false;
    Course* temp = head;
    do {
        if (temp->id == id)
            return true;
        temp = temp->next;
    } while (temp != head);
    return false;
}
void addCourse(int id, string name) {

    if (courseExists(id)) {
        cout << "Duplicate Course ID! Course Not Added.\n";
        return;
    }
    Course* newCourse = new Course;
    newCourse->id = id;
    newCourse->name = name;
    if (head == NULL) {
        head = newCourse;
        newCourse->next = head;
    }
    else {
        Course* temp = head;
        while (temp->next != head)
            temp = temp->next;
        temp->next = newCourse;
        newCourse->next = head;
    }
    cout << "Course Added Successfully!\n";
}
void displayCourses() {
    if (head == NULL) {
        cout << "No Courses Available!\n";
        return;
    }
    Course* temp = head;
    cout << "\n--- Available Courses ---\n";
    do {
        cout << "ID: " << temp->id
             << " | Course: " << temp->name << endl;
        temp = temp->next;
    } while (temp != head);
}
bool duplicateRequest(string name, int id) {
    Student* temp = front;
    while (temp != NULL) {
        if (temp->studentName == name &&
            temp->courseId == id) {
            return true;
        }
        temp = temp->next;
    }
    return false;
}
void registerCourse() {
    string name;
    int id;
    cout << "Enter Student Name: ";
    cin >> name;
    cout << "Enter Course ID: ";
    cin >> id;
    if (!courseExists(id)) {
        cout << "Invalid Course ID!\n";
        return;
    }
    if (duplicateRequest(name, id)) {
        cout << "Duplicate Registration! Request Already Exists.\n";
        return;
    }
    Student* newStudent = new Student;
    newStudent->studentName = name;
    newStudent->courseId = id;
    newStudent->next = NULL;
    if (front == NULL) {
        front = rear = newStudent;
    }
    else {
        rear->next = newStudent;
        rear = newStudent;
    }
    cout << "Registration Request Added Successfully!\n";
}
void processRequest() {
    if (front == NULL) {
        cout << "No Pending Requests!\n";
        return;
    }
    Student* temp = front;
    cout << "\nRegistration Approved!\n";
    cout << "Student: " << temp->studentName << endl;
    cout << "Course ID: " << temp->courseId << endl;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    delete temp;
}
void displayQueue() {
    if (front == NULL) {
        cout << "No Pending Requests!\n";
        return;
    }
    Student* temp = front;
    cout << "\n--- Pending Requests ---\n";
    while (temp != NULL) {
        cout << temp->studentName
             << " - Course ID: " << temp->courseId << endl;
        temp = temp->next;
    }
}

int main() {
    int choice;
    addCourse(101, "C++ Programming");
    addCourse(102, "Python Programming");
    addCourse(103, "Data Structures");
    addCourse(104, "Database Management");
    do {
        cout << "\n===== STUDENT COURSE REGISTRATION =====\n";
        cout << "1. View Available Courses\n";
        cout << "2. Register for Course\n";
        cout << "3. Process Registration Request\n";
        cout << "4. View Pending Requests\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;
        switch (choice) 
            case 1:
                displayCourses();
                break;
            case 2:
                registerCourse();
                break;
            case 3:
                processRequest();
                break;
            case 4:
                displayQueue();
                break;
            case 5:
                cout << "Thank You! Exiting System.\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }
    } while (choice != 5);
    return 0;
}
