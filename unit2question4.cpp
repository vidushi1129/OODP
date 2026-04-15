#include <iostream>
using namespace std;

class Account {
    double balance;

public:
    Account(double b = 0) {
        balance = b;
    }

   
    Account operator+(Account a) {
        Account temp;
        temp.balance = this->balance + a.balance;
        return temp;
    }

    void display() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    Account acc1(2000), acc2(3000);

    Account total = acc1 + acc2;

    total.display();

    return 0;
}