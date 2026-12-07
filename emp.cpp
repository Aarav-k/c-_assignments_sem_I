#include <iostream>
#include <string>
using namespace std;

class Employee {
    string name;
    int id;
    double sal, bonus;

public:
    Employee() : name("Unnamed"), id(0), sal(0), bonus(0) {}
    Employee(int i, const string& n, double s, double b) : name(n), id(i), sal(s), bonus(b) {}
    double totalSalary() const { return sal + bonus; }
    void display() const {
        cout << id << " | " << name << ": " << sal << " + " << bonus << " = " << totalSalary() << '\n';
    }
};

int main() {
    Employee defaultEmployee;
    Employee employee(101, "Riya", 25000, 3500);
    defaultEmployee.display();
    employee.display();
}
