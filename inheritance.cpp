#include<iostream>
#include<string>
using namespace std;
class employee
{
    public:
    void detail()
    {
        int employee_id= 3355464;
        string name="raj";
         
        cout<<"employe ID"<<employee_id<<endl;
        cout<<"employee name"<<name<<endl;
    }};
    class manager:public employee
    {
        public:
        string department="Softwaredeveloper";
        float salary=995600;

        void ds(){
        cout<<"employee department"<<department<<endl;
        cout<<"salary"<<salary<<endl;
    }};

    int main()
    {
        manager m1;
        m1.detail();
        m1.ds();
        return 0;
    }

