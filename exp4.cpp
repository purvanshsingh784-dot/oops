#include <iostream>
#include <vector>
using namespace std;
class collection
{
    vector<int> numbers;
public:
    collection(const vector<int>& nums) : numbers(nums) {}
    void display() const
    {
        cout << "Elements of the collection: ";
        for (const auto& x : numbers)
            cout << x << " ";
    }
};

int main()
{
    collection col({10, 20, 30, 40, 50});
    col.display();
    return 0;
}