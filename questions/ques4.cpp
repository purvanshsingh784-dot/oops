#include <iostream>
using namespace std;
class Distance
{
    int meters;
public:
    Distance(int value)
    {
        meters = value;
    }
    operator int() const
    {
        return meters;
    }

    void display() const
    {
        cout << meters << " meters" << endl;
    }
};
int main()
{
    int value = 25;
    Distance distance = value;
    cout << "Basic int converted to Distance: ";
    distance.display();
    int convertedValue = distance;
    cout << "Distance converted to basic int: " << convertedValue << endl;
    return 0;
}
