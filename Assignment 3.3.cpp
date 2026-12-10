
#include <iostream>
using namespace std;

class Student 
{
public:
    int rollNo;

    void getRollNo() 
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
};

class Test : virtual public Student 
{
public:
    int marks;

    void getMarks() 
    {
        cout << "Enter Marks: ";
        cin >> marks;
    }
};

class Sports : virtual public Student 
{
public:
    int sportsMarks;

    void getSportsMarks() 
    {
        cout << "Enter Sports Marks: ";
        cin >> sportsMarks;
    }
};

class Result : public Test, public Sports 
{
public:
    void display() 
    {
        cout << "\n--- Student Result ---" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Academic Marks: " << marks << endl;
        cout << "Sports Marks: " << sportsMarks << endl;
        cout << "Total Marks: " << marks + sportsMarks << endl;
    }
};


class Base1 
{
public:
    void show() 
    {
        cout << "This is Base1 class." << endl;
    }
};

class Base2 
{
public:
    void show() 
    {
        cout << "This is Base2 class." << endl;
    }
};

class Derived : public Base1, public Base2 
{
};

int main() 
{
    
    Result r;

    r.getRollNo();
    r.getMarks();
    r.getSportsMarks();
    r.display();

    
    Derived d;

    cout << "\n--- Ambiguity Resolution ---" << endl;
    d.Base1::show();
    d.Base2::show();

    return 0;
}
