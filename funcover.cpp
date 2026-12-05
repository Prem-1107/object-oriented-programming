//c++ code to demonstrate function overloading.
#include<iostream>
#include<string>
using namespace std;
class math{
    public:

int area(int side){
    cout<<"aarea of square:";
    return side*side;

}

int area(int length ,int breadth){
    return length*breadth;
}

};

int main(){
    math m;
       cout<<"area of square:"<< m.area(5)<<endl;
    cout<<"area of rectangle:"<<m.area(8,8)<<endl;

    return 0;
}

