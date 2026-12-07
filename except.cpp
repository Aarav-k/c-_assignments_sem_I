#include <iostream>
#include <stdexcept>
using namespace std;

double divide(double a, double b) {
    if (b == 0) throw domain_error("Cannot divide by zero");
    return a / b;
}

void withdraw(double& balance, double amount) {
    if (amount <= 0) throw invalid_argument("Amount must be positive");
    if (amount > balance) throw out_of_range("Insufficient funds");
    balance -= amount;
}

void demonstrate(int scenario) {
    try {
        double balance = (scenario == 5 ? -100 : 1000);
        if (balance < 0) throw range_error("Opening balance cannot be negative");
        if (scenario == 0 || scenario == 1) {
            const double result = divide(10, scenario == 0 ? 2 : 0);
            cout << "Quotient: " << result << '\n';
        } else {
            const double amount = scenario == 2 ? 250 : scenario == 3 ? -250 : 2000;
            withdraw(balance, amount);
            cout << "Remaining balance: " << balance << '\n';
        }
    } catch (const domain_error& error) {
        cout << "Division error: " << error.what() << '\n';
    } catch (const invalid_argument& error) {
        cout << "Invalid request: " << error.what() << '\n';
    } catch (const range_error& error) {
        cout << "Account rejected: " << error.what() << '\n';
    } catch (const out_of_range& error) {
        cout << "Withdrawal rejected: " << error.what() << '\n';
    }
}

int main() {
    for (int scenario = 0; scenario < 6; ++scenario) demonstrate(scenario);
}
