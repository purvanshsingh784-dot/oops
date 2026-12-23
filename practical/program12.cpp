#include<bits/stdc++.h>
using namespace std;
class Complex {
  int real, img;
public:
  Complex(int r = 0, int i = 0) {
    real = r;
    img = i;
  }

  Complex operator-() const {
    return Complex(-real, -img);
  }

  Complex operator+(const Complex& c) const {
    return Complex(real + c.real, img + c.img);
  }

  void display() const {
    cout << "real:" << real << " + i" << img << endl;
  }
};
int main() {
  Complex c1(3, 4), c2(5, 3), c3;
  cout << "first complex number:" << endl;
  c1.display();
  cout << "second complex number:" << endl;
  c2.display();
  cout << "after unary operator:" << endl;
  c1 = -c1;
  c1.display();
  c3 = c1 + c2;
  cout << "after binary operator:" << endl;
  c3.display();
  return 0;
}