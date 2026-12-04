// C++ program to demonstrate the use of constructor overloading
#include<iostream>
#include<string>
using namespace std;

class student{
    public:
    int roll_no;
    string name;

    student(int r){
        roll_no=r;
        name="unknown";

    }
    student(int r,string n){
        roll_no=r;
        name=n;
    }

    void display(){
        cout<<"roll_no:"<<roll_no<<endl;
        cout<<"name:"<<name<<endl;
    }

};

int main(){
    student s1(1);
    s1.display();
    student s2(2,"robin");
    s2.display();

    return 0;
}