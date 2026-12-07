#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

template <typename T>
class Calci {
    T a, b;
public:
    Calci(T x, T y) : a(x), b(y) {}
    T add() const { return a + b; }
    T sub() const { return a - b; }
    T mul() const { return a * b; }
    T div() const {
        if (b == T{}) throw domain_error("Division by zero");
        return a / b;
    }
    T big() const { return a > b ? a : b; }
    T small() const { return a < b ? a : b; }

    void show() const {
        cout << "Sum: " << add() << ", difference: " << sub()
             << ", product: " << mul() << endl;
        try {
            T q = div();
            cout << "Quotient: " << q << endl;
        } catch (const domain_error &e) {
            cout << e.what() << endl;
        }
        cout << "Larger: " << big() << ", smaller: " << small() << endl;
    }
};

template <>
class Calci<string> {
    string a, b;
public:
    Calci(const string &x, const string &y) : a(x), b(y) {}
    void show() const {
        cout << "Joined: " << a + b << endl;
        cout << "Larger: " << (a > b ? a : b)
             << ", smaller: " << (a < b ? a : b) << endl;
    }
};

int main() {
    Calci<int>(10, 5).show();
    Calci<double>(6.5, 2.5).show();
    Calci<string>("Hello", " World").show();
    Calci<int>(4, 0).show();
    return 0;
}
