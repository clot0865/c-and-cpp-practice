/*
 * 02_oop_student.cpp
 * Topics: class, object, constructor, private/public, member functions
 */
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int roll;
    double marks;

public:
    Student(string studentName, int studentRoll, double studentMarks)
        : name(studentName), roll(studentRoll), marks(studentMarks) {}

    string grade() const {
        if (marks >= 90) return "A";
        if (marks >= 75) return "B";
        if (marks >= 60) return "C";
        if (marks >= 40) return "D";
        return "F";
    }

    void display() const {
        cout << "  " << name << " | Roll: " << roll
             << " | Marks: " << marks << " | Grade: " << grade() << endl;
    }
};

int main() {
    Student students[] = {
        Student("Garvit", 7, 88.5),
        Student("Aman", 12, 76.0),
        Student("Priya", 21, 94.0)
    };

    cout << "=== Students (OOP in C++) ===" << endl;
    for (const Student &s : students) {
        s.display();
    }
    return 0;
}
