#include <iostream>
using namespace std;

class Account {
    double balance;

public:
    Account(double b) {
        balance = b;
    }
    Account(const Account &a) {
        balance = a.balance;
    }
    void display() {
        cout << "Balance: " << balance << endl;
    }
};
int main() {
    Account acc1(3000);
    Account acc2 = acc1; 
    acc1.display();
    acc2.display();

    return 0;
}