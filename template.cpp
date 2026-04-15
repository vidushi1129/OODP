#include<iostream>
using namespace std;
template<typename T>
T maximum(T a,T b)
{
    return (a>b)?a:b;
}
int main()
{
    int intresult=maximum(5,10);
    cout<<"Maximum of 5 and 10 is "<<intresult<<endl;
    double doubleResult=maximum(3.14,2.71);
    cout<<"Maximum of 3.14 and 2.71 is "<<doubleResult<<endl;
    char charResult=maximum('A','B');
    cout<<"Maximum of 'A' and 'B' is "<<charResult<<endl;
    return 0;
}