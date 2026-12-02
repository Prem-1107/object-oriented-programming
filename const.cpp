// C++ program to demonstrate the use of  default constructor
#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    int roll_no;
    string name;

    student(){
        roll_no=1;
        name="prem";

    }
    void display(){
        cout<<"roll_no:"<<roll_no<<endl;
        cout<<"name:"<<name<<endl;
    }
};

int main(){
    student s;
    s.display();
return 0;
}
