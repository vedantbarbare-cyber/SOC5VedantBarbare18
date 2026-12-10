
#include <iostream>
using namespace std;


class Shape 
{
public:
    void displayShape() 
    {
        cout << "This is a Shape." << endl;
    }
};


class Circle : public Shape 
{
private:
    float radius;

public:
    void getCircle() 
    {
        cout << "Enter radius of circle: ";
        cin >> radius;
    }

    void areaCircle() 
    {
        cout << "Area of Circle: "
             << 3.14 * radius * radius << endl;
    }
};


class Rectangle : public Shape 
{
private:
    float length, breadth;

public:
    void getRectangle() 
    {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter breadth: ";
        cin >> breadth;
    }

    void areaRectangle() 
    {
        cout << "Area of Rectangle: "
             << length * breadth << endl;
    }
};

int main() 
{
    Circle c;
    Rectangle r;

    cout << "CIRCLE DETAILS" << endl;
    c.displayShape();
    c.getCircle();
    c.areaCircle();

    cout << "\nRECTANGLE DETAILS" << endl;
    r.displayShape();
    r.getRectangle();
    r.areaRectangle();

    return 0;
}
