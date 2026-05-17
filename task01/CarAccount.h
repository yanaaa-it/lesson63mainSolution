#include"main.h"


class CarAccount {
public:
	string brand;
	int age;
	string model;
	int price;

	string toString() {
		string s = "CarAccount:\n";
		s += "Name: " + brand + "\n";
		s += "Price: " + to_string(price) + "$\n";
		s += "Model: " + model + "\n";
		s += "Age: " + to_string(age) + "\n";

		return s;
	}
};