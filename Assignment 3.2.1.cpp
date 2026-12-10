
#include <iostream>
using namespace std;


class PersonalDetails 
{
protected:
    string name;
    int age;

public:
    void getPersonalDetails() 
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPersonalDetails() 
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class SalaryDetails 
{
protected:
    float salary;

public:
    void getSalaryDetails() 
    {
        cout << "Enter salary: ";
        cin >> salary;
    }

    void displaySalaryDetails() 
    {
        cout << "Salary: " << salary << endl;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
private:
    int employeeID;

public:
    void getEmployeeDetails() 
    {
        getPersonalDetails();
        getSalaryDetails();

        cout << "Enter Employee ID: ";
        cin >> employeeID;
    }

    void displayEmployeeDetails() 
    {
        displayPersonalDetails();
        displaySalaryDetails();

        cout << "Employee ID: " << employeeID << endl;
    }
};

int main() 
{
    Employee e;

    cout << "Enter Employee Details:" << endl;
    e.getEmployeeDetails();

    cout << "\nEmployee Details:" << endl;
    e.displayEmployeeDetails();

    return 0;
}
