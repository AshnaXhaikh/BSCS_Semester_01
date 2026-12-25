#include <iostream>
using namespace std;

// function prototype
void display(const int arr[], int size); 

int main() {
    // Source array (initialized) and target arrays for each rotation
    const int size = 5;
    int vector1[size] = {1, 2, 3, 4, 5};
    int vector2[size]; // Rotated 1 step to the right
    int vector3[size]; // Rotated 2 steps to the right
    int vector4[size]; // Rotated 1 step to the left

    // Display the original vector
    cout << "vector1 (original):            ";
    display(vector1, size); 

    // Compute all three rotations in a single pass using modulo wrap-around
    for (int i = 0; i < size; i++) {
        // Right rotation by 1: vector1[i] moves to index (i + 1) % size
        vector2[(i + 1) % size] = vector1[i];

        // Right rotation by 2: vector1[i] moves to index (i + 2) % size
        vector3[(i + 2) % size] = vector1[i];

        // Left rotation by 1: index i receives vector1[(i + 1) % size]
        // (avoids negative modulo edge cases like (i - 1) % size)
        vector4[i] = vector1[(i + 1) % size];
    }

    // Display vector2 (1 right rotation)
    cout << "vector2 (1 step right):        ";
    display(vector2, size);

    // Display vector3 (2 right rotations)
    cout << "vector3 (2 steps right):       ";
    display(vector3, size);

    // Display vector4 (1 left rotation)
    cout << "vector4 (1 step left):         ";
    display(vector4, size);

    return 0;
}

void display(const int arr[], int size) {
	for  (int i = 0; i < size; i++){
		cout << arr[i] << " "; 
	}
	cout << endl; 
}
============ OUTPUT ========================
// vector1 (original):            1 2 3 4 5
// vector2 (1 step right):        5 1 2 3 4
// vector3 (2 steps right):       4 5 1 2 3
// vector4 (1 step left):         2 3 4 5 1
