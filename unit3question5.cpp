#include <iostream>
using namespace std;

class BankService {
public:
    virtual void process() = 0; 
};

class Deposit : public BankService {
public:
    void process() {
        cout << "Deposit Service Processing\n";
    }
};

class LoanService : public BankService {
public:
    void process() {
        cout << "Loan Service Processing\n";
    }
};

int main() {
    BankService *b;

    Deposit d;
    LoanService l;

    b = &d;
    b->process();

    b = &l;
    b->process();

    return 0;
}