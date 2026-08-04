#include<iostream>
#include<cmath>
using namespace std;
class person{
    public:
    string name;
    int age;

    void display(){
        cout<<"Hello My Name is "<<name<<" Iam "<<age<<" Years old!"<<endl;
    }
};
int main(){
    person p1;
    p1.name="James";
    p1.age=23;
    p1.display();
    return 0;
}