#include <iostream>
using namespace std; 

const int SIZE = 3; // square matrix dimension 

// prototype for displaying matrix
void displayMatrix(const int mat[SIZE][SIZE], int size);

int main() {
	int mat[SIZE][SIZE] = {
		{1, 2, 3}, 
		{4, 5, 6},
		{7, 8, 9}
	};
	
	cout << "=== Original Matrix ===" << endl;
	displayMatrix(mat, SIZE);
	
	// In-place Transposition Logic
	for (int i=0; i < SIZE; i++){
		for (int j = i + 1; j < SIZE; j++){
			int temp = mat[i][j];
			mat[i][j] = mat[j][i];
			mat[j][i] = temp;			
		}
	}
	
	cout << "\n === Transposed Matrix ===" << endl; 
	displayMatrix(mat, SIZE);
	
	return 0;
}

// function Definition
void displayMatrix(const int matrix[SIZE][SIZE], int size) {
	for (int i=0; i < SIZE; i++){
		for (int j=0; j < SIZE; j++){
			cout << matrix[i][j] << "  ";
		}
		cout << endl; 
	}
}
------ OUTPUT -------
// === Original Matrix ===
// 1  2  3
// 4  5  6
// 7  8  9

//  === Transposed Matrix ===
// 1  4  7
// 2  5  8
// 3  6  9
