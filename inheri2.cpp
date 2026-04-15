
#include<iostream>
#include<string>
using namespace std;
class person
{
    public:
    string name;
    int age;
    void displayinfo()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class student:public person
{
    public:
    int studentid;
    int grade;
    int getgrade()
        {
            cout<<"enter stduent garde: ";
            cin>>grade;
        }
    
};
class teacher:public person
{ public:
    int teacherid;
    void teachcourse()
    {
        cout<<" teacher teaches the mathamatics course."<<endl;
    }
};
class staff:public person
{ public:
    int staffid;
    void performDuty()
        {
            cout<<" staff performs administrative duties."<<endl;
        }
    
};
int main()
{
    person p1;
}