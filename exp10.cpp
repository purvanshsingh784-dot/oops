#include<bits/stdc++.h>
using namespace std ;
class Student{
    private:
    string name ;
    int marks ;
    public:
    Student(string n, int m){
        name = n ;
        marks = m ;
    }
    void display(){
        cout << "Name : " << name << endl;
        cout << "Marks : " << marks << endl;
    }
    ~Student(){
        cout<<"student object destroyed"<<endl;
    }
};
int main(){
    unique_ptr<Student> s1=make_unique<Student>("Vikas", 90);
    cout<<"using unique pointer"<<endl;
    s1->display();  
    shared_ptr<Student> s2=make_shared<Student>("Rohit", 85);
    shared_ptr<Student> s3=s2;
    cout<<"using shared pointer"<<endl;
    s2->display();
    cout<<"number of owners: "<<s2.use_count()<<endl;
    s3->display();
    return 0;
}