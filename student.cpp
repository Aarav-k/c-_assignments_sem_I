#include <iostream>
#include <string>
using namespace std;

class Student {
    int roll{};
    string name;
    double marks[3]{};
    double tot{};

public:
    bool read() {
        cout << "Roll: ";
        if (!(cin >> roll) || roll <= 0) return false;
        cout << "Name: ";
        if (!getline(cin >> ws, name)) return false;
        cout << "Marks in 3 subjects: ";
        tot = 0;
        for (double &m : marks) {
            if (!(cin >> m) || m < 0 || m > 100) return false;
            tot += m;
        }
        return true;
    }

    void show() const {
        double pct = tot / 3;
        string res;
        if (pct >= 60) res = "First Class";
        else if (pct >= 50) res = "Second Class";
        else if (pct >= 40) res = "Pass";
        else res = "Fail";

        cout << "Roll: " << roll << "\nName: " << name << "\nMarks: ";
        for (double m : marks) cout << m << " ";
        cout << "\nTotal: " << tot << "/300\nPercentage: " << pct
             << "%\nResult: " << res << endl;
    }
};

int main() {
    Student s;
    if (!s.read()) {
        cout << "Invalid details" << endl;
        return 1;
    }
    s.show();
    return 0;
}
