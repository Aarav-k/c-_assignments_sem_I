#include <iostream>
#include <string>
using namespace std;

class PersonalDetails {
protected:
    string name;
public:
    explicit PersonalDetails(const string& n) : name(n) {}
};

class SalaryDetails {
protected:
    double sal, al, ded;
public:
    SalaryDetails(double s, double a, double d) : sal(s), al(a), ded(d) {}
    double net() const { return sal + al - ded; }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    Employee(const string& n, double s, double a, double d) : PersonalDetails(n), SalaryDetails(s, a, d) {}
    void display() const { cout << name << " earns " << net() << " per month\n"; }
};

class Shape {
    string label;
public:
    explicit Shape(const string& l) : label(l) {}
    void printArea(double a) const { cout << label << " area: " << a << '\n'; }
};

class Circle : public Shape {
    double radius;
public:
    explicit Circle(double r) : Shape("Circle"), radius(r) {}
    void display() const { printArea(3.141592653589793 * radius * radius); }
};

class Rectangle : public Shape {
    double length, breadth;
public:
    Rectangle(double l, double b) : Shape("Rectangle"), length(l), breadth(b) {}
    void display() const { printArea(length * breadth); }
};

int main() {
    Employee("Riya", 28000, 1500, 500).display();
    Circle(2).display();
    Rectangle(4, 5).display();
}
