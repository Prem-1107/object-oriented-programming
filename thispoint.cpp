// c++ program to demonstrate this pointer.
#include<iostream>
#include<string>
using namespace std;
class student{
    public:

    int roll_no;
    string name;

    void setdata(int roll_no, string name){
        this->roll_no=roll_no;
        this->name=name;
    }
    void display(){
        cout<<"roll_no:"<<this->roll_no<<endl;
        cout<<"name:"<<this->name<<endl;
    }
};

int main(){
    student s;
    s.setdata(1,"robin");
    s.display();
    return 0;
}