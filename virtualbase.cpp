//c++ program to demonstrate virtual base class.
#include<iostream>
using namespace std;
class a{
    public:
    int x=10;
};
class b: virtual public a{
    public:
    int y=20;

};

class c: virtual public a{
    public:
    int z=30;
};

class d:public b, public c{
    public:
    void add(){
        cout<<"addition of (x+y+z):"<<x+y+z<<endl;
    }
};

int main(){
    d obj;
    obj.add();
    return 0;
}