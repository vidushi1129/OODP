#include <iostream>
using namespace std;

class Account {
protected:
    int accNo;
    string name;
    double balance;

public:
    void input() {
        cout << "Enter Account No: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Balance: ";
        cin >> balance;
    }

    void display() {
        cout << "\nAcc No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }
};

class Savings : public Account {
public:
    void calculateInterest() {
        double interest = balance * 0.05;
        cout << "Savings Interest: " << interest << endl;
    }
};

class Current : public Account {
public:
    void calculateInterest() {
        cout << "No interest for current account\n";
    }
};

int main() {
    Savings s;
    Current c;

    cout << "---Savings Account---\n";
    s.input();
    s.display();
    s.calculateInterest();

    cout << "\n---Current Account---\n";
    c.input();
    c.display();
    c.calculateInterest();

    return 0;
}