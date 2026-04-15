#include <iostream>
using namespace std;

class Employee {
private:
    int empID;
    string name;
    double basicSalary, grossSalary;

public:
    void read() {
        cout << "Enter Employee ID: ";
        cin >> empID;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    void calculate() {
        double hra = 0.20 * basicSalary;
        double da = 0.10 * basicSalary;
        grossSalary = basicSalary + hra + da;
    }

    void display() {
        cout << "\nEmployee ID: " << empID;
        cout << "\nName: " << name;
        cout << "\nGross Salary: " << grossSalary << endl;
    }
};

int main() {
    Employee e1, e2;

    cout << "Enter details for Employee 1:\n";
    e1.read();
    e1.calculate();

    cout << "\nEnter details for Employee 2:\n";
    e2.read();
    e2.calculate();

    cout << "\n--- Employee Details ---";
    e1.display();
    e2.display();

    return 0;
}