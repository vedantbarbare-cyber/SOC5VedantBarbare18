#include <iostream>
using namespace std;
class Person
{
	public:
	void walk()
	{
	cout<<"The person is walking"<<endl;
	}
};
class Student:public Person
{
	public:
	void walk()
	{
	cout<<"The Person is walking"<<endl;
	}
};
int main()
{
	Student std;
	Person per;
	std.walk();
	per.walk();
	return 0;
}
