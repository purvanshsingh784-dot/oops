#include <iostream>
#include <string>
using namespace std;
class Person
{
    string name;
public:
    Person(const string& personName) : name(personName) {}
    void displayPerson() const
    {
        cout << "Name: " << name << endl;
    }
};
class Employee : public Person
{
    int employeeId;
public:
    Employee(const string& name, int id) : Person(name), employeeId(id) {}

    void displayEmployee() const
    {
        displayPerson();
        cout << "Employee ID: " << employeeId << endl;
    }
};
class Manager : public Employee
{
    string department;
public:
    Manager(const string& name, int id, const string& team)
        : Employee(name, id), department(team) {}
    void displayManager() const
    {
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};
int main()
{
    Employee employee("Ava Patel", 101);
    Manager manager("Noah Singh", 205, "Engineering");
    cout << "Single inheritance (Person -> Employee):" << endl;
    employee.displayEmployee();
    cout << "\nMultilevel inheritance (Person -> Employee -> Manager):" << endl;
    manager.displayManager();
    return 0;
}