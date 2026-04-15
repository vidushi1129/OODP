#include<iostream>
#include<string>
using namespace std;
class employee
{
    private:
   int empId;
    string name;
    float salatry;
    protected:
    calculate Salary(){
        cin>>empId;
        cin>>name;
            
        cout<<"Enter saalary:";
    cin>>salary;
     return salary;
    }
    void display details{
        cout<<"Employee ID: "<<empId<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};
class manager:public employee
{ private:
    float bonus;
    protected:
    void calcultate bonus(){
        cout<<"enter bonus:";
        cin>>bonus;
        return bonus;
    }
    void displaymanagerdetails(){
        cout<<"Bonus: "<<bonus<<endl;

    }
};
int main()
{ // functions are protected can thye be called in main function?
    manager m;
    m.calculateSalary();
    m.calcultateBonus();
    m.displayDetails();
    m.displayManagerDetails();
    return 0;
}