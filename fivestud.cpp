#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    int roll_no;
    string name;

    void accept(){
        cout<<"enter roll_no:";
        cin>>roll_no;
        cout<<"enter name:";
        cin>>name;
        cout<<"__________________________________"<<endl;
    }
    void display(){
        cout<<"roll_no:"<<roll_no<<endl;
        cout<<"name:"<<name<<endl;
        cout<<"__________________________________"<<endl;
    }
};
int main(){
    student s[5];

    for(int i=0;i<5;i++){
        s[i].accept();
    }
    cout<<"================================================="<<endl;
    for(int i=0;i<5;i++){
        s[i].display();
    }
    return 0;
}