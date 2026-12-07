//c++ program to demonstrate virtual function.
#include<iostream>
using namespace std;

class base{
    public:
   virtual void show(){
        cout<<"base class  show() called";
    }
};
class derived: public base{
public:
void show(){
cout<<"derived class show() called";
}

};

int main(){
base*ptr;
    derived d;
  ptr=&d;

    ptr->show();
    return 0;
}