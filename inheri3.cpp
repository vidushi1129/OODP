#include<iostream>
#include<string>
using namespace std;
class employee
{
    private:
   int empId;
    string name;
    float salary;
    protected:
    void calculateSalary(){
        cin>>empId;
        cin>>name;
            
        cout<<"Enter saalary:";
    cin>>salary;
    
    }
    void displayDetails(){
        cout<<"Employee ID: "<<empId<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};
class manager:public employee
{ private:
    float bonus;
    protected:
    void calculatebonus(){
        cout<<"enter bonus:";
        cin>>bonus;
        
    }
    void displaymanagerdetails(){
        cout<<"Bonus: "<<bonus<<endl;

    }
};
int main()
{ // functions are protected can thye be called in main function?
    manager m;
    m.calculateSalary();
    m.calculatebonus();
    m.displayDetails();
    m.displaymanagerdetails();
    return 0;
}