#include <iostream>
using namespace std;

int main() {
    const int N = 3;
    int mat[N][N] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    for (int r = 0; r < N; r++) {
    	int rowSum = 0; 
    	for (int c = 0; c < N; c++) {
    		rowSum += mat[r][c]; 
		}
		cout << "Row " << r << " sum = " << rowSum << endl; 
	}
	
	for (int r = 0; r < N; r++) {
		for (int c = r + 1; c < N; c++) {
			int temp = mat[r][c]; 
			mat[r][c] = mat[c][r];
			mat[c][r] = temp;
		}
	}
	
	cout < "Transposed matrix: \n"; 
	for (int r = 0; r < N; r++) {
		for (int c = 0; c < N; c++) {
			cout << mat[r][c] << "\t"; 
		}
		cout << "\n"; 
	}
	return 0; 
}

Row 0 sum = 6
Row 1 sum = 15
Row 2 sum = 24
Transposed matrix:
1	4	7	
2	5	8	
3	6	9
