#include <iostream> 
using namespace std; 

void display(const int arr[], int size); 

const int SIZE = 10; 

int main()  
{
    int numbers[SIZE] = {100, 90, 80, 70, 60, 50, 40, 30, 20, 10}; // or use {0} to fill with zeros

	cout << "Array Before: "; 
	display(numbers, SIZE); 
	
    for(int i = 0; i < SIZE / 2; i++){
    	int temp = numbers[i]; 
    	numbers[i] = numbers[(SIZE-1) - i]; 
    	numbers[(SIZE-1) - i] = temp; 
	}
	
	cout << "Array After: "; 
	display(numbers, SIZE);
 
        
    return 0; 
}

void display(const int arr[], int size) {
	for ( int i = 0; i < size; i++) {
		cout << arr[i] << ", "; 
	}
	cout << endl; 
}
