 #include <bits/stdc++.h>
 using namespace std;
//pass by reference
void printnumber(int &num)//'&' is used in pass by refence
{
   cout << num<<endl;
   num+=5;
   cout << num<<endl;
   num+=5;
   cout<< num<<endl;
}
 int main(){
   int n=10;
   printnumber(n);
   cout << n<<endl;
   return 0; 
 }//pass by refence means i am passing the address the 
 //original value is also affected when any changes are made
 // the void fucntion 

