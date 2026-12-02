// C++ program to demonstrate the use of friend function
#include<iostream>
#include<string>
using namespace std;

class student{
    protected:
    int roll_no;
    string name;

    public:

    student(int r, string n){
        roll_no=r;
        name=n;
    }
    friend void display(student s);

};

void display(student s){
    cout<<"roll_no:"<<s.roll_no<<endl;
    cout<<"name:"<<s.name<<endl;

}
int main(){
    student s(1,"robin");
    display(s);
    return 0;
}