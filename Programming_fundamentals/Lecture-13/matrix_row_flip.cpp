#include <iostream>
using namespace std; 

const int MAX_ROWS = 3; 
const int MAX_COLS = 3; 

int main() {
	int matrix[MAX_ROWS][MAX_COLS]; 
	
	// first input matrix elements
	cout << "=== Enter Elements for a " << MAX_ROWS << "x" << MAX_COLS << " Matrix ==="<< endl;
	for (int i=0; i < MAX_ROWS; i++) {
		for (int j=0; j < MAX_COLS; j++){
			cout << "Enter element [" << i << "][" << j << "]: ";
			cin >> matrix[i][j];
		}
	}
	
	// 2. display the original matrix
	cout << "\n=== Original Matrix ===" << endl;
	for (int i=0; i < MAX_ROWS; i++){
		for (int j=0; j < MAX_COLS; j++){
			cout << matrix[i][j] << " ";
		}
		cout << endl; // newline after each row
	}
	
	// 3. display row-flipped matrix (bottom row first)
	cout << "\n=== Row-flipped matrix (bottom row first) ==="<< endl;
	for (int i = MAX_ROWS - 1; i >= 0; i--){
		for (int j=0; j < MAX_COLS; j++){
			cout << matrix[i][j] << " ";
		}
		cout << endl; 
	}
	return 0; 
}

// -------OUTPUT-----------
//   === Enter Elements for a 3x3 Matrix ===
// Enter element [0][0]: 1
// Enter element [0][1]: 2
// Enter element [0][2]: 3
// Enter element [1][0]: 4
// Enter element [1][1]: 5
// Enter element [1][2]: 6
// Enter element [2][0]: 7
// Enter element [2][1]: 8
// Enter element [2][2]: 9

// === Original Matrix ===
// 1 2 3
// 4 5 6
// 7 8 9

// === Row-flipped matrix (bottom row first) ===
// 7 8 9
// 4 5 6
// 1 2 3
