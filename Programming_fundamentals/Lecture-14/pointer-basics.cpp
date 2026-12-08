#include <iostream>
using namespace std;

int main()
{
	int x = 10;
	int *ptr = &x; // '*' in declaration creates a pointer to int; '&' (address-of operator) gets the memory address of x

	cout << "Value of x: " << x << endl;
	cout << "Address of x: " << &x << endl;                  // '&' (address-of operator) returns the memory address of x
	cout << "Value of ptr: " << ptr << endl;                 // 'ptr' holds the stored address (same as &x)
	cout << "Value pointed to by ptr: " << *ptr << endl;     // '*' (dereference operator) accesses the value stored at the address in ptr
	cout << "Address of ptr: " << &ptr << endl;              // '&' (address-of operator) gets the memory address of the pointer variable ptr itself

// ============ OUTPUT =============
//	Value of x: 10
//	Address of x: 0x6dfe8c
//	Value of ptr: 0x6dfe8c
//	Value pointed to by ptr: 10
//	Address of ptr: 0x6dfe88

	return 0;
}
