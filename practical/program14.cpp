#include<bits/stdc++.h>
using namespace std;
class Person{
    protected:
    string name;
    public:
    void getPerson(){
        cout<<"Enter name:";
        cin>>name;
    }
};
class employee:public Person{
    protected:
    int empid;
    public:
    void getEmployee(){
        cout<<"Enter employee id:";
        cin>>empid;
    }
};
class manager:public employee{
    public:
    string department;

    void getManager(){
        cout<<"Enter department:";
        cin>>department;
    }
    void display(){
        cout<<"Details"<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Employee id:"<<empid<<endl;
        cout<<"Department:"<<department<<endl;
    }
};
int main(){
    manager m;
    m.getPerson();
    m.getEmployee();
    m.getManager();
    m.display();
    return 0;
}