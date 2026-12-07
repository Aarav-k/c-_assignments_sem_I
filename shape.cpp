#include <iostream>
using namespace std;

class Shape {
public:
    virtual double perimeter() const { return 0; }
    virtual void describe() const { cout << "Shape\n"; }
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double r;
public:
    explicit Circle(double rad) : r(rad) {}
    double perimeter() const override { return 2 * 3.141592653589793 * r; }
    void describe() const override {
        cout << "Circle area: " << 3.141592653589793 * r * r << '\n';
    }
};

class Square : public Shape {
    double side;
public:
    explicit Square(double s) : side(s) {}
    double perimeter() const override { return 4 * side; }
    void describe() const override { cout << "Square area: " << side * side << '\n'; }
};

int main() {
    Circle circle(2);
    Square square(3);
    const Shape* shapes[] = {&circle, &square};
    for (const Shape* s : shapes) {
        s->describe();
        cout << "Perimeter: " << s->perimeter() << endl;
    }
}
