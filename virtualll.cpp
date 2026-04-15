#include<iostream>
#include<string>
using namespace std;
class shape
{
    public:
   virtual void draw(){
        cout<<"Drawing a shape"<<endl;
     }
    };
class Circle:public shape
{   public:
    void draw()
    {
        cout<<"Drawing a circle"<<endl;
    }
};
class Rectangle:public shape
{
    public:
    void draw()
    {
        cout<<"Drawing a rectangle"<<endl;
    }
};
int main()
{
    shape *bptr;
    shape b1;
    Circle c1;
    Rectangle r1;
    bptr =&b1;
    bptr->draw();
    bptr=&c1;
    bptr->draw();
    bptr=&r1;
    bptr->draw();
    return 0;
}