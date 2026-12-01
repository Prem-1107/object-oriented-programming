// C++ program to find area of rectangle
#include<iostream>
using namespace std;
class rectangle{
    public:
    int length;
    int breadth;
    int area;
    void accept(){
    cout<<"enter the length and breadth of an rectangle:";
    cin>>length>>breadth;
    }

    void calculate(){
        area=length*breadth;
    }

    void display(){
        cout<<"the area of rectangle is:"<<area<<endl;

    }
};
int main(){
    rectangle r;
    r.accept();
    r.calculate();
    r.display();
    return 0;
}