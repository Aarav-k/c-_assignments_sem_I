#include <iostream>
using namespace std;

class Count {
    static int cnt;
public:
    Count() { cnt++; }
    ~Count() { cnt--; }
    static int get() { return cnt; }
};

int Count::cnt = 0;

class B;
class A {
    int v;
public:
    A(int n) : v(n) {}
    friend void cmp(const A &a, const B &b);
};

class B {
    int v;
public:
    B(int n) : v(n) {}
    friend void cmp(const A &a, const B &b);
};

void cmp(const A &a, const B &b) {
    if (a.v > b.v) cout << "A is larger" << endl;
    else if (a.v < b.v) cout << "B is larger" << endl;
    else cout << "Both equal" << endl;
}

class Box {
    int key;
public:
    Box(int k) : key(k) {}
    friend class View;
};

class View {
public:
    void show(const Box &b) {
        cout << "Private value: " << b.key << endl;
    }
};

int main() {
    cout << "Before: " << Count::get() << endl;
    {
        Count a, b;
        cout << "Live objects: " << Count::get() << endl;
    }
    cout << "After: " << Count::get() << endl;
    cmp(A(10), B(15));
    cmp(A(15), B(15));
    View v;
    v.show(Box(42));
    return 0;
}
