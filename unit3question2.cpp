#include <iostream>
using namespace std;

class Account {
protected:
    double principal;

public:
    void input() {
        cout << "Enter Loan Amount: ";
        cin >> principal;
    }
};

class Loan : public Account {
protected:
    double rate, time;

public:
    void getDetails() {
        cout << "Enter Rate (%): ";
        cin >> rate;
        cout << "Enter Time (years): ";
        cin >> time;
    }
};

class HomeLoan : public Loan {
public:
    void calculateEMI() {
        double emi = (principal * rate * time) / 100;
        cout << "Simple EMI: " << emi << endl;
    }
};

int main() {
    HomeLoan h;
    h.input();
    h.getDetails();
    h.calculateEMI();
    return 0;
}