// C++ program to demonstrate the use of copy constructor
#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    int roll_no;
    string name;

    student(int r,string n){
        roll_no=r;
        name=n;
    }

    student(student&s){
        roll_no=s.roll_no;
        name=s.name;
    }
    void display(){
        cout<<"roll_no:"<<roll_no<<endl;
        cout<<"name:"<<name<<endl;
    }
};
int main(){
    student s(1,"robin");
    cout<<"original object (s):"<<endl;
    s.display();

    student s1(s);
    cout<<"copy object (s1):"<<endl;
    s1.display();
    return 0;
}