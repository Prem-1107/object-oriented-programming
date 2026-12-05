#include<iostream>
#include<string>
using namespace std;

class maths {
    public:
    int x;
    void add(int a){
        x=a;
    }

    void operator ++(){
        x=x+1;
    }
    void display(){
        cout<<"value of x:"<<x<<endl;
    }
};
int main(){
    maths m;
    
    
    m.add(5);
    ++m;
    m.display();
    return 0;
}