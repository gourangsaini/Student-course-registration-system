#include <iostream>
#include <string>
using namespace std;
struct Course {
    int id;
    string name;
    int seats;
};
Course courses[5] = {
    {1, "C++ Programming", 5},
    {2, "Python Programming", 5},
    {3, "Data Structures", 5},
    {4, "Database Management", 5},
    {5, "Web Development", 5}
};
int registered[5];
int count = 0;
void displayCourses() {
    cout << "\n--- Available Courses ---\n";
    for (int i = 0; i < 5; i++) {
        cout << "ID: " << courses[i].id
             << " | Name: " << courses[i].name
             << " | Seats: " << courses[i].seats << endl;
    }
}
void registerCourse() {
    int id;
    cout << "\nEnter Course ID to Register: ";
    cin >> id;
    for (int i = 0; i < 5; i++) {
        if (courses[i].id == id) {
            for (int j = 0; j < count; j++) {
                if (registered[j] == id) {
                    cout << "Already Registered!\n";
                    return;
                }
            }
            if (courses[i].seats > 0) {
                registered[count] = id;
                count++;
                courses[i].seats--;
                cout << "Registration Successful!\n";
            } else {
                cout << "Sorry! No Seats Available.\n";
            }
            return;
        }
    }
    cout << "Invalid Course ID!\n";
}
void viewRegistered() {
    cout << "\n--- Your Registered Courses ---\n";
    if (count == 0) {
        cout << "No Courses Registered Yet.\n";
        return;
    }
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < 5; j++) {
            if (registered[i] == courses[j].id) {
                cout << courses[j].id << " - "
                     << courses[j].name << endl;
            }
        }
    }
}

int main() {
    int choice;
    do {
        cout << "\n===== STUDENT COURSE REGISTRATION =====\n";
        cout << "1. View Available Courses\n";
        cout << "2. Register a Course\n";
        cout << "3. View Registered Courses\n";
        cout << "4. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                displayCourses();
                break;
            case 2:
                registerCourse();
                break;
            case 3:
                viewRegistered();
                break;
            case 4:
                cout << "Thank You! Exiting System.\n";
                break;
            default:
                cout << "Invalid Choice! Try Again.\n";
        }
    } while (choice != 4);
    return 0;
}
