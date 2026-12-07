#include <iostream>
#include <type_traits>
using namespace std;

template <typename T>
T larger(T a, T b) { return a < b ? b : a; }

template <typename T>
T smaller(T a, T b) { return a < b ? a : b; }

template <typename T>
void swapValues(T& a, T& b) {
    T temporary = a;
    a = b;
    b = temporary;
}

template <typename T>
void demo(T a, T b) {
    cout << "Max: " << larger(a, b) << ", min: " << smaller(a, b) << '\n';
    swapValues(a, b);
    cout << "After swap: " << a << ' ' << b << '\n';
}

template <typename T>
void show3(T a, T b, T c) {
    cout << "Three values: max " << larger(larger(a, b), c)
         << ", min " << smaller(smaller(a, b), c) << endl;
}

template <typename T, typename U>
void compare(T a, U b) {
    using V = common_type_t<T, U>;
    cout << "Mixed max: " << larger(V(a), V(b)) << endl;
}

int main() {
    demo(3, 9);
    demo(7.5, 1.25);
    show3(7.5, 1.25, 8.0);
    compare(10, 3.14);
}
