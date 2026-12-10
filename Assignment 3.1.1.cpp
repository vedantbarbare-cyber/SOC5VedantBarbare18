
#include <iostream>
using namespace std;

class Person 
{
protected:
    string name;
    int age;

public:
    void getPersonDetails() 
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPersonDetails() 
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};


class Student : public Person 
{
private:
    int rollNo;
    string course;

public:
    void getStudentDetails() 
    {
        getPersonDetails();

        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter course: ";
        cin >> course;
    }

    void displayStudentDetails() 
    {
        displayPersonDetails();

        cout << "Roll Number: " << rollNo << endl;
        cout << "Course: " << course << endl;
    }
};

int main() 
{
    Student s;

    cout << "Enter Student Details:" << endl;
    s.getStudentDetails();

    cout << "\nStudent Details:" << endl;
    s.displayStudentDetails();

    return 0;
}
