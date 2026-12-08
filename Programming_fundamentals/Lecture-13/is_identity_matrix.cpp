#include <iostream>
using namespace std; 

const int MATRIX_SIZE = 3; 

bool isIdentityMat(const int mat[MATRIX_SIZE][MATRIX_SIZE], int size) {
	for (int r = 0; r < size; r++){
		for (int c = 0; c < size; c++){
			// check main diagonal elements
			if (r == c) {
				if (mat[r][c] != 1) return false; 
			}
			// check off-diagonal elements
			else {
				if (mat[r][c] != 0) return false; 
			}
		}
	}
	return true; // reached only after ALL rows and columns pass
}

int main() {
	int testMat1[MATRIX_SIZE][MATRIX_SIZE] = {
		{1, 0, 0}, 
		{0, 1, 0}, 
		{0, 0, 1}
	};
	
	int testMat2[MATRIX_SIZE][MATRIX_SIZE] = {
		{1, 0, 0}, 
		{0, 8, 0}, // Invalid diagonal element
		{0, 0, 1}
	};
	
	cout << "Test Matrix 1 is Identity: " << (isIdentityMat(testMat1, MATRIX_SIZE) ? "YES" : "NO") << endl; 
	cout << "Test Matrix 2 is Identity: " << (isIdentityMat(testMat2, MATRIX_SIZE) ? "YES" : "NO") << endl; 
	
	return 0; 
}
---------- OUTPUT --------------
// Test Matrix 1 is Identity: YES
// Test Matrix 2 is Identity: NO
