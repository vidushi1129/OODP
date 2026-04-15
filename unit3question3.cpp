#include <iostream>
using namespace std;

class Customer {
protected:
    string name;

public:
    void getCustomer() {
        cout << "Enter Name: ";
        cin >> name;
    }
};

class Transaction {
protected:
    double amount;

public:
    void getTransaction() {
        cout << "Enter Transaction Amount: ";
        cin >> amount;
    }
};

class BankSystem : public Customer, public Transaction {
public:
    void display() {
        cout << "\nCustomer Name: " << name;
        cout << "\nTransaction Amount: " << amount << endl;
    }
};

int main() {
    BankSystem b;
    b.getCustomer();
    b.getTransaction();
    b.display();
    return 0;
}