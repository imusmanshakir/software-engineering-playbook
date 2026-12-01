#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() {
        cout << "Vehicle is starting" << endl;
    }

        virtual ~Vehicle() = default;
};

class Car : public Vehicle {
public:
    void start() override {
        cout << "Car engine started" << endl;
    }
};

class Bike : public Vehicle {
public:
    void start() override {
        cout << "Bike engine started" << endl;
    }
};

int main() {

    Vehicle* v1 = new Car();
    Vehicle* v2 = new Bike();

    v1->start();
    v2->start();

    delete v1;
    delete v2;

    return 0;
}
