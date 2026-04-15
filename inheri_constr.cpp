#include<iostream>
#include<string>
using namespace std;
class base
{
    public:
    base()
    {
        cout<<"Base class constructor" <<endl;
    }
};
class derived:public base{
    public :
    derived()
    {
        cout<<"Derived class constructor"<<endl;
    }
};
int main()
{
    derived d1;
    return 0;
}