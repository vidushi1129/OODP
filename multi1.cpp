#include<iostream>
#include<string>
using namespace std;
class Student {
    protected:
     string name;
     int rollnumber;
};
class Sports{
    protected:
    int score;

};
class Result:public Student, public Sports{
    public :
    void getData()
    {
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter roll number: ";
        cin>>rollnumber;
        cout<<"Enter sports score: ";
        cin>>score;

    }
    void display()
        {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<rollnumber<<endl;
        cout<<"Sports Score: "<<score<<endl;
        }
    
};
int main()
{
    Result r1;
    r1.getData();
    r1.display();
    return 0;
}