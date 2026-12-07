#include <iostream>
#include <string>
using namespace std;

class Person {
    string name;
public:
    explicit Person(const string& n) : name(n) {}
    void showPerson() const { cout << "Name: " << name << '\n'; }
};

class Student : public Person {
    int roll;
    double marks;
public:
    Student(const string& name, int r, double m) : Person(name), roll(r), marks(m) {}
    void showStudent() const { showPerson(); cout << "Roll: " << roll << ", marks: " << marks << '\n'; }
};

class Vehicle {
    string brand;
public:
    explicit Vehicle(const string& b) : brand(b) {}
    void showVehicle() const { cout << "Brand: " << brand << '\n'; }
};

class Car : public Vehicle {
    int seats;
public:
    Car(const string& brand, int n) : Vehicle(brand), seats(n) {}
    void showCar() const { showVehicle(); cout << "Seats: " << seats << '\n'; }
};

class ElectricCar : public Car {
    int batteryKwh;
public:
    ElectricCar(const string& b, int n, int kwh) : Car(b, n), batteryKwh(kwh) {}
    void showElectricCar() const {
        showCar(); cout << "Battery: " << batteryKwh << " kWh\n";
    }
};

int main() {
    Student("Riya", 12, 82).showStudent();
    ElectricCar("Demo EV", 5, 60).showElectricCar();
}
