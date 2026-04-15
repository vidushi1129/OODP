#include<iostream>
#include<string>
using namespace std;
class person
{ private:
    string name;
    int age;
   public:
    person(string n, int a)
    {
        name=n;
        age=a;
    }
    void displayinfo()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class student:public person{
    private:
    int studentid;
    public:
    student(int sid,string n, int a):person(n,a){
        studentid=sid;
    }
    public:
    void enrollcourse()
    {
        cout<<"student is enrolling in a course"<<endl;
    }
};
class teacherr:public person{
    private:
    int teacherid;
    public:
    teacherr(int tid,string n, int a):person(n,a)
    {
        teacherid=tid;
    }
    public:
    void teachcourse(){
        cout<<"teacher teaches the mathematics course"<<endl;

    }

};
class staff:public person{
    private:
    int staffid;
    public:
    staff(int stid, string n, int a):person(n,a)
    {
        staffid=stid;
    }
    void performDuty()
    {
        cout<<"staff performs administrative duties"<<endl;
    }
};
int main()
{
 student s1(123,"raj",20);
 s1.displayinfo();
 s1.enrollcourse();
    teacherr t1(456,"sita",35);
    t1.displayinfo();
    t1.teachcourse();
    staff st1(789,"ram",40);
    st1.displayinfo();
    st1.performDuty();

}