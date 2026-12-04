//c++ program for staff details and display the name of manager
#include<iostream>
#include<string>
using namespace std;

class staff{
    public:
    string name;
    string designation;
    int experience;

    void accept(){
        cout<<"enter staff name:";
        cin>>name;
        cout<<"enter designation:";
        cin>>designation;
        cout<<"enter years of experience:" ;
        cin>>experience;
        cout<<"_______________________________"<<endl;   
    }

    void display(){
        cout<<"name of manger:"<<name<<endl;
    }
};

int main(){
    staff s[5];
    for(int i=0;i<5;i++){
        s[i].accept();
    }
    cout<<"==================================="<<endl;
    for(int i=0;i<5;i++){
    if(s[i].designation=="manager"){
        s[i].display();
    }
    }
    return 0;
}
