//c++ code to demonstrate multiple inheritance.
#include<iostream>
#include<string>
using namespace std;

class subject1{
    public:
    int marks1;
    void accept(){
        cout<<"enter marks of subject 1:";
        cin>>marks1;
    }
};

class subject2{
    public:
    int marks2;
    void accept1(){
    cout<<"enter marks of subject 2:";
    cin>>marks2;
    }
};

class result :public subject1, public subject2{
    public:
    int total;
    

    void display(){
        total=marks1+marks2;
        cout<<"total marks :"<<total<<endl; 
    }
};
int main(){
    result r;
    r.accept();
    r.accept1();
    r.display();
    return 0;
}

