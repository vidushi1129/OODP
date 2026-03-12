//without return,without arg list
#include<iostream>
using namespace std;

void add(int num1,int num2)
{    
  
     int res=num1+num2;
     cout<<"result="<<res;
}
int main()
{
    int num1,num2;
   cout<<"enter the numbers"<<endl;
      cin>>num1>>num2;
    add(num1,num2);
    return 0;
}