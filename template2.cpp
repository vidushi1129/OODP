#include<iostream>
using namespace std;
template<typename T, typename U>
auto sum(T a, U b)
{
    return a+b;
}
int main()
{
    cout<<"sum(int + int)="<<sum(5,10)<<endl;
    cout<<"sum(int + float )="<<sum(5,3.5)<<endl;
    cout<<"sum(float + float)="<<sum(2.5,3)<<endl;
    return 0;
}