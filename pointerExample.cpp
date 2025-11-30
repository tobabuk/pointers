#include <iostream>
using namespace std;

int main() {
	int *num1Pointer = new int;
    int *num2Pointer = new int;
    int *num3Pointer = new int;

	std::cout << "Enter a number: " << endl;
	std::cin >> * num1Pointer;


	std::cout << "Enter another number: " << endl;
	std::cin >> * num2Pointer;


	std::cout << "Enter the last number: " << endl;
	std::cin >> * num3Pointer;


	std::cout<< "Variable 1: " << *num1Pointer << endl ;
	std::cout<< "Variable 1 location: " << num1Pointer << endl;

	std::cout<< "Variable 2: " << *num2Pointer << endl;
	std::cout<< "Variable 2 location: " << num2Pointer << endl ;

	std::cout<< "Variable 3: " << *num3Pointer << endl;
	std::cout<< "Variable 3 location: " << num3Pointer << endl;

	delete num1Pointer;
	delete num2Pointer;
    delete num3Pointer;

    return 0;
}
