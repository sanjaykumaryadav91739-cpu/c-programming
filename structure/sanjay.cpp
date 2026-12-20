#include<iostream>
#include<string>
using namespace std;
struct person{
  int roll;
  char name[60];
  float fees;

};
int main(){
  person p;
  cout<<"Enter Name :";
  cin>>p.name;
  cout<<"Enter Roll No. :";
  cin>>p.roll;
  cout<<"Enter Mess Fees :";
  cin>>p.fees;
  cout<<endl<<endl;
  cout<<"Name :"<<p.name<<endl<<"Roll No. :"<<p.roll<<endl<<"Mess Fees :"<<p.fees;
  return 0;
}