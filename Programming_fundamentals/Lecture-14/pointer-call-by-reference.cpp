#include <iostream>
using namespace std; 

void swapValues(int *x, int *y); 

int main() 
{
	int a = 20, b = 35; 
	
	cout << "=== Values before Swapping ===" << endl; 
	cout << "a = " << a << endl;
    cout << "b = " << b << endl;

	swapValues(&a, &b); 
	
	cout << "\n=== Values after Swapping ===" << endl; 
	cout << "a = " << a << endl;
    cout << "b = " << b << endl;
	
	return 0;
}

void swapValues(int *x, int *y) {
	int temp = *x; 
	*x = *y;
	*y = temp; 
}

------- OUTPUT ----------
//=== Values before Swapping ===
//a = 20
//b = 35
//
//=== Values after Swapping ===
//a = 35
//b = 20
