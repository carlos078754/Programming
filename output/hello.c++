#include<iostream>
using namespace std;

struct student
{
  int ID;
  float Score;
  char Grade;
};

int main(){
 struct student s1;
 cout<<"Enter Student ID "<<endl;
 cin>>s1.ID; 
 cout<<"Enter Student Average "<<endl;
 cin>>s1.Score;
 cout<<"Enter Student Grade "<<endl;
 cin>>s1.Grade;

 cout<<"-----Student Information------"<<endl;
 cout<<"Student ID: "<<s1.ID<<endl;
 cout<<"Student Average: "<<s1.Score<<"%"<<endl;
 cout<<"Student Grade: "<<s1.Grade<<endl;
 
}