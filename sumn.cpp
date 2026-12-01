// C++ program to find sum of first n natural numbers. 
#include<iostream>
using namespace std;
int main(){
    int sum=0;
    int n;
    cout<<"enter the number of elemnts: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        sum=sum+i;
    }
cout<<"the sum of first "<<n<<"natural numbers is:"<<sum;
return 0;
}