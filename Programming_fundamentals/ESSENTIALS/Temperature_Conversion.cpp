#include <iostream> 
using namespace std; 

int main() {
	double temp;
	char unit;  
	
	cout << "**************Temperature Conversion***************" << endl; 
	cout << "====================================================" << endl; 
	cout << "F = Fahrenheit" << endl; 
	cout << "C = Celsius" << endl; 
	cout << "What unit would you like to convert to: "; 
	cin >> unit; 
	
	if (unit == 'F' || unit == 'f') {
		cout << "Enter the temperature in Celsius: "; 
		cin >> temp; 
		temp = (1.8 * temp)+ 32.0; 
		cout << "In Fahrenheit: " << temp << endl; 
	} 
	else if (unit == 'C' || unit == 'c') {
		cout << "Enter the temperature in Fahrenheit: "; 
		cin >> temp; 
		temp = (temp - 32.0) / 1.8;
		cout << "In Celsius: " << temp << endl; 
	}
	else {
		cout << "Please enter in only C or F\n"; 
	}
	
	
	return 0; 
}
