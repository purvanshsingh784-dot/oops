#include<bits/stdc++.h>
using namespace std ;
class Student{
    private : 
    int rollNo ;
    string name ;
    double marks ;
    public :
    void input(){
        cout << "Enter Roll No : " << endl;
        cin >> rollNo ;
        cout << "Enter Name : " << endl;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, name);
        cout << "Enter Marks : " << endl;
        cin >> marks ;
    }
    void display(){
        cout << "Roll No : " << rollNo << endl;
        cout << "Name : " << name << endl;
        cout << "Marks : " << marks << endl;
    }

};
int main(){
    int n ;
    cout << "Enter number of students : " << endl;
    cin >> n ;
    Student *students = new Student[n] ;
    Student *ptr = students ;
    for(int i = 0 ; i < n ; i++){
        cout << "Enter details for student " << i + 1 << endl;
        ptr->input();
        ptr++ ;
    }
    cout << "Details of students : " << endl;
    cout<< "roll No\tName\tMarks" << endl;
    for(int i = 0 ; i < n ; i++){
        (ptr+i)->display();
    }
    delete [] students ;
}