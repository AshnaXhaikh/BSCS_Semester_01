#include <iostream>
using namespace std;

const int SIZE = 3; 

// function prototype
void getArrInput(int arr[], int size);
void swapSel(int arr[], int size);
void display(const int arr[], int size);

int main () {
	int array[SIZE];
	
	// GET input from user
	getArrInput(array, SIZE);
	
	cout << "original array: ";
	display(array, 3);
	
	cout << "Swapping first and last....\n";
	swapSel(array, 3);
	
	cout << "Swapped first and last: ";
	display(array, 3);	
	
	return 0;
}

// function Definitions
void getArrInput(int arr[], int size){
	cout << "Enter " << size << " integers for the array: "<< endl;
	for (int i = 0; i < size; i++){
		cout << "Enter element [" << i << "]: ";
		cin >> arr[i];
	}
	cout << endl;
}

//Since it's only displaying the array, its return type should be void.
void display(const int arr[], int size){
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

void swapSel(int arr[], int size) {
	int temp = arr[0]; 
	arr[0] = arr[size-1];
	arr[size-1] = temp;
}
----------- Output -------------
// Enter 3 integers for the array:
// Enter element [0]: 3
// Enter element [1]: 1
// Enter element [2]: 0

// original array: 3 1 0
// Swapping first and last....
// Swapped first and last: 0 1 3
