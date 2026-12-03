// code to demonstrate inline function
#include<iostream>
using namespace std;

inline int square(int num){
    return num*num;
}

int main(){
    int num;
    cout<<"enter the no:";
    cin>>num;
    cout<<"square of "<<num<<":"<<square(num)<<endl;
    return 0;
}