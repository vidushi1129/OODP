#include <iostream>
using namespace std;

class Account {
public:
    virtual void withdraw(double amt) {
        cout << "Base withdraw\n";
    }
};
class Savings : public Account {
public:
    void withdraw(double amt) {
        if (amt <= 1000)
            cout << "Savings Withdraw Successful\n";
        else
            cout << "Minimum balance required!\n";
    }
};
class Current : public Account {
public:
    void withdraw(double amt) {
        cout << "Current Withdraw Allowed (Overdraft possible)\n";
    }
};
int main() {
    Account *acc;
    Savings s;
    Current c;

    acc = &s;
    acc->withdraw(1500);

    acc = &c;
    acc->withdraw(1500);

    return 0;
}