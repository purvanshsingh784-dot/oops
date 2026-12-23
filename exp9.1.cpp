#include<bits/stdc++.h>
using namespace std ; 

struct Student{
    public : 
    int rollNo ;
    string name ;
    double marks ;
};

class StudentManager{
    public : 
    vector<Student> students ;
    void display(){
        cout << "---------------------------" << endl;
        for(const Student &s : students){
            cout << s.rollNo << endl;
            cout << s.name << endl; 
            cout << s.marks << endl; 
            cout << "-----------------" << endl;
        }
        cout << "=------------------------------=" << endl;
    }
    void read() {
        Student so;

        cout << "Enter Roll No: ";
        cin >> so.rollNo;

        cout << "Enter Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, so.name);

        cout << "Enter Marks: ";
        cin >> so.marks;

        students.push_back(so);
    }
    void highest(){
        Student topper = students[0];
        for(const Student &s : students ){
            if(s.marks > topper.marks){
                topper = s ;
            }
        }
        cout << "Name : " << topper.name << endl; 
        cout << "Roll No. " << topper.rollNo << endl ;
        cout << "Marks : " << topper.marks << endl ;
    }
    void getStudent(){
        int rollCall ; 
        cout << "Enter Roll No : " << endl;
        cin >> rollCall ;
        for(const Student &s : students){
            if(s.rollNo == rollCall){
                cout << "Name : " << s.name << endl; 
                cout << "Roll No. : " << s.rollNo << endl;
                cout << "Marks : " << s.marks << endl; 
            }
        }
    }
};
int main(){
    StudentManager student ;
    student.read() ;
    student.read() ;
    student.display() ;
    student.highest() ;
}