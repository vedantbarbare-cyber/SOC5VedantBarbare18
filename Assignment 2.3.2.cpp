
#include <iostream>
using namespace std;

class ClassB;

class ClassA 
{
    int num1;

public:
    ClassA(int a) 
    {
        num1 = a;
    }

    friend void compare(ClassA, ClassB);
};

class ClassB 
{
    int num2;

public:
    ClassB(int b) 
    {
        num2 = b;
    }

    friend void compare(ClassA, ClassB);
};

void compare(ClassA a, ClassB b) 
{
    if (a.num1 > b.num2) 
    {
        cout << "Class A has greater value.";
    }
    else if (a.num1 < b.num2) 
    {
        cout << "Class B has greater value.";
    }
    else 
    {
        cout << "Both values are equal.";
    }
}

int main() 
{
    ClassA obj1(50);
    ClassB obj2(30);

    compare(obj1, obj2);

    return 0;
}
