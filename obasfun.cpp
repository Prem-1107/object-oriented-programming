//c++ program to demonstrate object as argument to function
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

   
};

void compare(student s1, student s2){   
cout<<"Comparing students:"<<endl;
if(s1.roll_no==s2.roll_no && s1.name==s2.name){
        cout<<"Students are identical."<<endl;
    }
    else{
        cout<<"Students are not identical."<<endl;  
    }
    
}

int main(){
    student s1(1,"robin");
    student s2(2,"robin");
    compare(s1,s2);
    return 0;
}