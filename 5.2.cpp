#include <iostream>
using namespace std;
template<class T>
class Calculator
{
    T n1, n2;
    public:
    void accept()
    {
        cout << "Enter first number: ";
        cin >> n1;
        cout << "Enter second number: ";
        cin >> n2;
    }
    T add()
    {
        return n1+n2;
    }

    T largeval()
    {
        if(n1>n2)
        {
            return n1;
        }
        else
        {
            return n2;
        }
    }

    void display()
    {
        cout<<"Values"<<n1<<" and "<<n2<<endl;
        cout<<"Addition: "<<add()<<endl;
        cout<<"Larger Value: "<<largeval()<<endl;
    }
};

int main()
{
    Calculator<int>c;
    c.accept();
    cout<<"Integers Value: ";
    c.display();

    Calculator<float>c1;
    c1.accept();
    cout<<"Floating Point Value: ";
    c1.display();

    return 0;
}