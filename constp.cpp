// C++ program to demonstrate the use of parameterized constructor
#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    int roll_no;
    string name;

    student(int r, string n){
        roll_no=r;
        name=n;
    }

    void display(){
        cout<<"roll_no:"<<roll_no<<endl;
        cout<<"name:"<<name<<endl;
    }
};
    int main(){
        student s(1,"robin");
        s.display();
        return 0;
    }