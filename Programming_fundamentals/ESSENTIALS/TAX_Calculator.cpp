#include <iostream>
using namespace std;

int main(void) {
	float grossprice, taxrate, netprice, taxvalue;
	
	cout << "Enter a gross price: ";
	cin >> grossprice;
	cout << "Enter a tax rate: ";
	cin >> taxrate;
	
	// Insert you code here
	if (grossPrice <= 0 || taxRate <= 0 || taxRate >= 100) {
        cout << "Invalid input!" << endl;
    }
	// calculate the net price
	netprice = grossprice/(1 + taxrate/100);
	taxvalue = grossprice - netprice; 

	

	cout << "Net price: " << netprice << endl;
	cout << "Tax value: " << taxvalue << endl;
	return 0;
}
