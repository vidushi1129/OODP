#include <iostream>
using namespace std;

class Account {
private:
    int accNo;
    string name;
    double balance;
    static int count;
public:
    void read() {
        cout << "Enter Account Number: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Balance: ";
        cin >> balance;

        count++; 
    }
    void display() {
        cout << "\nAccount No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }
    static void showCount() {
        cout << "\nTotal Accounts Created: " << count << endl;
    }
};
int Account::count = 0;

int main() {
    Account a1, a2;

    a1.read();
    a2.read();

    a1.display();
    a2.display();

    Account::showCount();

    return 0;
}