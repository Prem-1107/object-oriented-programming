// c++ code to demonstrate destructor.
#include<iostream>
 #include<string>
 using namespace std;

 class student{

    public:

    int roll_no;
    string name;

    student(){
        roll_no=1;
        name="robin";
        cout<<"object created"<<endl;
    }
    void display(){
        cout<<"name:"<<name<<endl;
        cout<<"roll_no:"<<roll_no<<endl;

    }

    ~student(){
        cout<<"object destroyed"<<endl;
    }
 };

 int main(){

    student s;
    s.display();

    return 0; 
 }

