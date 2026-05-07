//Joshua Pettaway

#include <iostream>
using namespace std;

class Vehicle
{
public:
    // Make function virtual for polymorphism
    virtual void showType()
    {
        cout << "Vehicle is used for transportation." << endl;
    }
};

class Car : public Vehicle
{
public:
    void showType() override
    {
        cout << "Car is a four-wheeler vehicle." << endl;
    }
};

class Bike : public Vehicle
{
public:
    void showType() override
    {
        cout << "Bike is a two-wheeler vehicle." << endl;
    }
};

int main()
{
    Car car_object;
    Bike bike_object;

    Vehicle* vehicle_pointer;

    // Direct calls
    car_object.showType();
    bike_object.showType();

    // Polymorphism (runtime)
    vehicle_pointer = &car_object;
    vehicle_pointer->showType();   // Calls Car version

    vehicle_pointer = &bike_object;
    vehicle_pointer->showType();   // Calls Bike version

    return 0;
}
