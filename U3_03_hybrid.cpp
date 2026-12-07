#include <iostream>
using namespace std;

class Person {
    int id;
public:
    explicit Person(int number) : id(number) {}
    int getId() const { return id; }
};

class Student : virtual public Person {
public:
    explicit Student(int id) : Person(id) {}
    void role() const { cout << "Student\n"; }
};

class Employee : virtual public Person {
public:
    explicit Employee(int id) : Person(id) {}
    void role() const { cout << "Employee\n"; }
};

class TeachingAssistant : public Student, public Employee {
public:
    explicit TeachingAssistant(int id) : Person(id), Student(id), Employee(id) {}
    void display() const {
        cout << "Shared Person ID: " << getId() << '\n';
        Student::role();   // Scope resolution chooses which method to call.
        Employee::role();
    }
};

int main() {
    TeachingAssistant(21).display();
}
