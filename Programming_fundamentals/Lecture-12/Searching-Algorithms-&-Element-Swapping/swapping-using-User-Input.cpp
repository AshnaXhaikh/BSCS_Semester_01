#include <iostream>
using namespace std;

const int SIZE = 5; 

// function prototype
void swapSel(int arr[], int size, int i1, int i2);
void display(const int arr[], int size);

int main () {
	int array[SIZE] = {2, 80, 4, 55, 6};
	int index1, index2;  	
	
	cout << "original array: ";
	display(array, SIZE);
	
	cout << "\nSwap elements using user input..."<< endl;
	cout << "Enter first index: ";
	cin >> index1; 	
	cout << "Enter second index: ";
	cin >> index2; 
	cout << endl;
	
	cout << "Array After Swapping: ";
	swapSel(array, SIZE, index1, index2);
	
	display(array, SIZE);	
	
	return 0;
}

// function Definitions


//Since it's only displaying the array, its return type should be void.
void display(const int arr[], int size){
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

void swapSel(int arr[], int size, int i1, int i2) {
	
	int temp = arr[i1]; 
	arr[i1] = arr[i2];
	arr[i2] = temp;
}

-------- OUTPUT ----------
//original array: 2 80 4 55 6
//
//Swap elements using user input...
//Enter first index: 1
//Enter second index: 4
//
//Array After Swapping: 2 6 4 55 80

