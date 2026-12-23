#include <iostream>
#include <limits>
#include <string>
using namespace std;

class ServiceRecord {
private:
	string serviceName;
	double serviceCost;
public:
	void read() {
		cout << "Enter service name: ";
		getline(cin, serviceName);
		cout << "Enter service cost: ";
		cin >> serviceCost;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	void display() const {
		cout << serviceName << " - " << serviceCost << '\n';
	}
	double getCost() const {
		return serviceCost;
	}
};
class Vehicle {
private:
	string vehicleNumber;
	string ownerName;
	int serviceCount;
	ServiceRecord* services;
public:
    Vehicle(const string& number, const string& owner, int count)
		: vehicleNumber(number), ownerName(owner), serviceCount(count),
		  services(new ServiceRecord[count]) {}
	void readServices() {
		for (int i = 0; i < serviceCount; ++i) {
			cout << "\nService " << i + 1 << '\n';
			services[i].read();
		}
	}
	void displayBill() const {
		double total = 0;
		cout << "\nVehicle number: " << vehicleNumber
			 << "\nOwner name: " << ownerName
			 << "\nServices performed:\n";
		for (int i = 0; i < serviceCount; ++i) {
			services[i].display();
			total += services[i].getCost();
		}
		cout << "Total service bill: " << total << '\n';
	}

	~Vehicle() {
		delete[] services;
	}
};

int main() {
	string vehicleNumber;
	string ownerName;
	int serviceCount;
    int vehicleDetails;
	cout << "Enter vehicle number: ";
	getline(cin, vehicleNumber);
	cout << "Enter owner name: ";
	getline(cin, ownerName);
	cout << "Enter the number of services: ";
	cin >> serviceCount;

	if (!cin || serviceCount <= 0) {
		cout << "The number of services must be a positive integer.\n";
		return 1;
	}

	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	Vehicle* vehicle = new Vehicle(vehicleNumber, ownerName, serviceCount);
	vehicle->readServices();
	vehicle->displayBill();

	delete vehicle;
	return 0;
}
