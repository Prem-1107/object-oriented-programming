//c++ program to demonstrate pure virtual funtion....
#include<iostream>
using namespace std;

class base{
    public:
    virtual void area()=0;
};

class square: public base{
    public:
    void area(){
        int side=5;
        cout<<"area of an square:"<<side*side<<endl;
    }

};

class rectangle :public base{
    public:
    void area(){
        int length=6;
        int  breadth=7;
        cout<<"area of rectangle:"<<length*breadth<<endl;
    }
};

int main(){
    base*ptr;
    square s;
    ptr=&s;
    ptr->area();
    rectangle r;
    ptr=&r;
    ptr->area();
    return 0;
    
}