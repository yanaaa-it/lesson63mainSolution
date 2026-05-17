#include"CarAccount.h"



int main() {
	CarAccount car1;
	
	CarAccount accounts[]{ car1 };

	cout << "Input brand of your car: ";
	cin >> car1.brand;
	
	cout << "Input model of your car: ";
	cin >> car1.model;
	
	cout << "Input age of your car: ";
	cin >> car1.age;
	
	cout << "Input price of your car: ";
	cin >> car1.price;
	
	cout << "\nInfo about your car:" << endl;
	


	cout << car1.toString() << endl;
	return 0;
}