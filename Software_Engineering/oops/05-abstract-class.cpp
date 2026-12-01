// An abstract class in Object-Oriented Programming (OOP) is a restricted, incomplete blueprint class that cannot be instantiated directly.
// It serves as a base for other classes (subclasses) to inherit from, allowing you to define shared code while forcing child classes to implement specific behaviors
// How It Works in C++

// • Pure Virtual Function: You create one by assigning = 0 to a virtual function declaration (e.g., virtual void draw() = 0;). This tells the compiler that the function has no body in the base class and must be overridden by any concrete derived class.
// • Pointers and References: While you cannot instantiate an abstract class (Shape s; fails), you can create pointers or references to it (Shape* s = new Circle();). This is how C++ achieves runtime polymorphism.
// • Virtual Destructor: Always include a virtual destructor in an abstract base class. Without it, deleting a derived object through a base class pointer causes undefined behavior (memory leaks).

#include <iostream>
using namespace std;

// Abstract Base Class
class Shape {
protected:
    string color;

public:
    Shape(string c) : color(c) {}

    // Pure virtual function (makes Shape an abstract class)
    virtual double calculateArea() = 0;

    // Concrete method (shared by all derived classes)
    void displayColor() {
        cout << "Color: " << color << endl;
    }

    // Virtual destructor (essential for base classes)
    virtual ~Shape() {}
};

// Concrete Derived Class
class Circle : public Shape {
private:
    double radius;

public:
    Circle(string c, double r) : Shape(c), radius(r) {}

    // Overriding the pure virtual function
    double calculateArea() override {
        return 3.14159 * radius * radius;
    }
};

int main() {
    // Shape s("Red"); // COMPILER ERROR: Cannot instantiate abstract class

    // Valid: Using a base class pointer for polymorphism
    Shape* myShape = new Circle("Red", 5.0);
    myShape->displayColor();
    cout << "Area: " << myShape->calculateArea() << endl;

    delete myShape; // Calls Circle's destructor, then Shape's destructor
    return 0;
}
