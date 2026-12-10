
#include <iostream>
using namespace std;


class Vehicle 
{
protected:
    string brand;

public:
    void getVehicleDetails() 
    {
        cout << "Enter vehicle brand: ";
        cin >> brand;
    }

    void displayVehicleDetails() 
    {
        cout << "Brand: " << brand << endl;
    }
};


class Car : public Vehicle 
{
protected:
    int speed;

public:
    void getCarDetails() 
    {
        getVehicleDetails();

        cout << "Enter car speed: ";
        cin >> speed;
    }

    void displayCarDetails() 
    {
        displayVehicleDetails();

        cout << "Speed: " << speed << " km/hr" << endl;
    }
};

class ElectricCar : public Car 
{
private:
    int batteryCapacity;

public:
    void getElectricCarDetails() 
    {
        getCarDetails();

        cout << "Enter battery capacity: ";
        cin >> batteryCapacity;
    }

    void displayElectricCarDetails() 
    {
        displayCarDetails();

        cout << "Battery Capacity: "
             << batteryCapacity << " kWh" << endl;
    }
};

int main() 
{
    ElectricCar e;

    cout << "Enter Electric Car Details:" << endl;
    e.getElectricCarDetails();

    cout << "\nElectric Car Details:" << endl;
    e.displayElectricCarDetails();

    return 0;
}
