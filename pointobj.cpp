//c++ program to demonstrate pointer to object.
#include<iostream>
using namespace std;

class product{
    public:
    int price;
    int product_id;

    void accept(){
        cout<<"enter product id:";
        cin>>product_id;
        cout<<"enter product price:";
        cin>>price;
        cout<<"_______________________"<<endl;
    }
    void display(){
        cout<<"product id:"<<product_id<<endl;
        cout<<"product price:"<<price<<endl;
    }
};
int main(){
    product p;
    product*ptr;
    ptr=&p;

    ptr->accept();
    ptr->display();
    return 0;
}