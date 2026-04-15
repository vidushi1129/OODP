#include<iostream>
using namespace std;
template<typename T, typename U>
auto findmax(T a, T b)
{
    return (a>b)?a:b;
}
int main()
{
    cout<<"Maximum of 5 and 10 is "<<findmax(5,10)<<endl;
    cout<<"Maximum of 3.14 and 2.71 is "<<findmax(3.14,2.71)<<endl;
    cout<<"Maximum of 'A' and 'B' is "<<findmax('A','B')<<endl;
    return 0;
}
