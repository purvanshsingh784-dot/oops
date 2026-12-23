#include<iostream>
using namespace std;
class number{
    private:
    int num;
    public:
    void getdata(){
        cout<< "Enter a number: ";
        cin>> num;
    }
    void display(){
        cout<< "The number is: " << num << endl;
    }
    number add(number obj){
        number temp;
        temp.num = num + obj.num;
        return temp;
    }
};
int main(){
    number n1, n2, n3;
    n1.getdata();
    n2.getdata();
    n3 = n1.add(n2);
    n3.display();
    return 0;
}