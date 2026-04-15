#include<iostream>
using namespace std;
class student
{
    int rno;
    string name;
    public:
    virtual int getData()
    {
        cout<<"enter roll no and name of student"<<endl;
        cin>>rno>>name;
        return 0;
    }
  virtual int putData()
  {
    cout<<"roll no="<<rno<<endl;
    cout<<"name="<<name<<endl;
    return 0;
  }};
  class cycleTest1: public student
  {
    int oodp, coa, daa, total;
    public:
    int getData()
    {
        cout<<"Cycle Test class"<<endl;
        cin>>oodp>>coa>>daa;
        return 0;
    }
    int putData()
    {
        cout<<"CT1 marks="<<oodp;
        cout<<"CT2 marks="<<coa;
        cout<<"CT3 marks="<<daa;
        total=oodp+coa+daa;
        cout<<"total marks="<<total<<endl;
        return 0;

    }
  };