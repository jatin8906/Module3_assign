#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;
    int age;

    void getDetails(string n, int a) {
        name = n;
        age = a;
    }

    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};


class Student : public Person {
public:
    string course;

    void getStudentInfo(string n, int a, string c) {
        getDetails(n, a); 
        course = c;
    }

    void displayStudentInfo() {
        cout << "\n--- Student Information ---" << endl;
        displayDetails();   // Reuse base class function
        cout << "Course: " << course << endl;
    }
};

// Derived class Teacher inherits from Person
class Teacher : public Person {
public:
    string subject;

    void getTeacherInfo(string n, int a, string s) {
        getDetails(n, a);  
        subject = s;
    }

    void displayTeacherInfo() {
        cout << "\n--- Teacher Information ---" << endl;
        displayDetails();   // Reuse base class function
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    s.getStudentInfo("Jatin", 23, "Information Technology");
    t.getTeacherInfo("Prince", 10, "Mathematics");

    s.displayStudentInfo();
    t.displayTeacherInfo();

    return 0;
}

