#include <iostream>
using namespace std;
class Animal
{
public:
    virtual ~Animal() = default;
    virtual void makeSound() const
    {
        cout << "The animal makes a sound." << endl;
    }
};
class Dog : public Animal
{
public:
    void makeSound() const override
    {
        cout << "Dog: Woof!" << endl;
    }
};
class Cat : public Animal
{
public:
    void makeSound() const override
    {
        cout << "Cat: Meow!" << endl;
    }
};
void playSound(const Animal& animal)
{
    animal.makeSound();
}
int main()
{
    Dog dog;
    Cat cat;
    cout << "Function overriding through a base-class reference:" << endl;
    playSound(dog);
    playSound(cat);
    return 0;
}