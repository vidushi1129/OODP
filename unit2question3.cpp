#include <iostream>
using namespace std;

class Account {
    double balance;

public:
    Account() {
        balance = 0;
    }

    
    void deposit(double amt) {
        balance += amt;
    }


    void deposit(double amt, double bonus) {
        balance += amt + bonus;
    }

    void display() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    Account acc;

    acc.deposit(1000);
    acc.display();

    acc.deposit(1000, 100);  
    acc.display();

    return 0;
}