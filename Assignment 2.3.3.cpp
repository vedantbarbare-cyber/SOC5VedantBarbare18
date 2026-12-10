
#include <iostream>
using namespace std;

class A 
{
    int num;

public:
    A() 
    {
        num = 100;
    }

    friend class B;
};

class B 
{
public:
    void display(A obj) 
    {
        cout << "Private data of Class A: "
             << obj.num << endl;
    }
};

int main() 
{
    A obj1;
    B obj2;

    obj2.display(obj1);

    return 0;
}
