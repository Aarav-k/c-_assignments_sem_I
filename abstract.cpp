#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int id{};
    string name;
    double sal{};
public:
    virtual double pay() const = 0;
    virtual void show() const = 0;
    virtual ~Employee() = default;

    Employee &set(int id, const string &name, double sal) {
        this->id = id;
        this->name = name;
        this->sal = sal;
        return *this;
    }
};

class Perm : public Employee {
    double bonus, allw;
public:
    Perm(double b, double a) : bonus(b), allw(a) {}
    double pay() const override { return sal + bonus + allw; }
    void show() const override {
        cout << "Permanent #" << id << " " << name << ": " << pay() << endl;
    }
};

class Contract : public Employee {
    int hrs;
    double rate;
public:
    Contract(int h, double r) : hrs(h), rate(r) {}
    double pay() const override { return hrs * rate; }
    void show() const override {
        cout << "Contract #" << id << " " << name << ": " << pay() << endl;
    }
};

int main() {
    Perm p(2500, 1500);
    Contract c(80, 300);
    Employee *emp[] = {&p, &c};
    emp[0]->set(1, "Riya", 30000);
    emp[1]->set(2, "Aman", 0);
    for (Employee *e : emp) e->show();
    return 0;
}
