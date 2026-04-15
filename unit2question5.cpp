#include <iostream>
using namespace std;

class Account {
public:
    Account() {
        cout << "Account created" << endl;
    }

    ~Account() {
        cout << "Account closed successfully" << endl;
    }
};

int main() {
    Account acc1;

    return 0;
}