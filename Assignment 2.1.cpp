#include <iostream>
using namespace std;

class Employee
{
	private:
	float salary;
	int bonus;

	public:
	Employee()
{
	salary = 20000;
	bonus = 2500;
}

	Employee(float s,int b)
{
	salary = s;
	bonus = b;
}

void display()
{
	 float totalSalary = salary + bonus;
        cout << "Salary = " << salary << endl;
        cout << "Bonus = " << bonus << endl;
        cout << "Total Salary = " << totalSalary << endl;
}
};

int main()
{
	Employee e1;
	Employee e2(30000 ,2000);
	cout<<"Employee 1:"<<endl;
	e1.display();
    cout<<"\n";
	cout<<"Employee 2:"<<endl;
	e2.display();
	return 0;
}
