#include <iostream>
using namespace std;

class Rectangle {
    double length, breadth;

public:
    Rectangle(double l, double b) : length(l), breadth(b) {}
    double area() const { return length * breadth; }
    double perimeter() const;
    void display() const;
};

double Rectangle::perimeter() const {
    return 2 * (length + breadth);
}
void Rectangle::display() const {
    cout << "Area: " << area() << "\nPerimeter: " << perimeter() << '\n';
}

int main() {
    double length{}, breadth{};
    cout << "Enter length and breadth: ";
    if (!(cin >> length >> breadth) || length <= 0 || breadth <= 0) {
        cerr << "Enter two positive dimensions.\n";
        return 1;
    }
    Rectangle(length, breadth).display();
}
