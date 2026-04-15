#include<iostream>
#include<string>
using namespace std;
class Movement{
    public:
    void move(){
    cout<<"vehicle is moving"<<endl;
}
};
//base class representing a  vehicle's fuel-related functionalities
class fuel
{
    public:
    void refilFuel(){
        cout<<"Refiling Fuel"<<endl;
    }
};
class Car: public Movement, public fuel
{
    public:
    void honk()
    {
        cout<<"Car is honking";

    }
    void move()
    {
        cout<<"Car is moving"<<endl;
    }
    void refilfuel()
    {
        cout<<"Car is refilling fuel"<<endl;
    }
    
};

int main(){

Car myCar;
myCar.move();
myCar.refilfuel();
myCar.honk();
return 0;
}


