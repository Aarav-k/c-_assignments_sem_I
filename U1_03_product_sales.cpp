#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Product {
    int id{};
    string name;
    double pr{};
    int qty[12]{};

public:
    bool read() {
        cout << "Product ID: ";
        if (!(cin >> id) || id <= 0) return false;
        cout << "Name: ";
        if (!getline(cin >> ws, name)) return false;
        cout << "Price: ";
        if (!(cin >> pr) || pr < 0) return false;
        cout << "Sales for 12 months: ";
        for (int &q : qty) {
            if (!(cin >> q) || q < 0) return false;
        }
        return true;
    }

    long long total() const {
        long long sum = 0;
        for (int q : qty) sum += q;
        return sum;
    }

    double bill() const { return total() * pr; }

    void show() const {
        cout << id << " | " << name << " | Price: " << pr
             << " | Qty: " << total() << " | Bill: " << bill() << endl;
    }
};

int main() {
    Product p[100];
    int n;
    cout << "Enter number of products: ";
    if (!(cin >> n) || n < 1 || n > 100) return 1;
    double bill = 0;
    for (int i = 0; i < n; i++) {
        if (!p[i].read()) return 1;
        bill += p[i].bill();
    }
    cout << fixed << setprecision(2);
    for (int i = 0; i < n; i++) p[i].show();
    cout << "Grand total bill: " << bill << endl;
    return 0;
}
