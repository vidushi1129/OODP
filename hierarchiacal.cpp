#include<iostream>
#include<string>
using namespace std;
class shape
{
    public:
    void draw(){
        cout<<"Drawing a shape"<<endl;
     }
    };
class Circle:public shape
{   public:
    void drawCircle()
    {
        cout<<"Drawing a circle"<<endl;
    }
};
class Rectangle:public shape
{
    public:
    void drawRectangle()
    {
        cout<<"Drawing a rectangle"<<endl;
    }
};
int main()
{
    Circle c1;
    Rectangle r1;
    c1.draw();
    c1.drawCircle();
    r1.draw();
    r1.drawRectangle();
    return 0;
}