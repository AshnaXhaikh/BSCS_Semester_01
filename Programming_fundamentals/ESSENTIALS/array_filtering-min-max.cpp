#include <iostream> 
using namespace std; 

int main() {
	const int SIZE = 6; 
	int arr[SIZE] = {12, -5, 0, 27, -19, 8};
	int posArr[SIZE];
	int posCount = 0; 
	int minVal = arr[0], maxVal = arr[0]; 
	
	for (int i = 0; i < SIZE; i++) {
		if (arr[i] < minVal) minVal = arr[i]; 
		if (arr[i] > maxVal) maxVal = arr[i]; 
		if (arr[i] > 0) {
			posArr[posCount++] = arr[i];
		}
	}
	
	cout << "MIN = " << minVal << ", Max = " << maxVal <<endl; 
	cout << "Positive count = " << posCount << "-> ";
	for (int i = 0; i < posCount; i++) {
		cout << posArr[i] << " "; 
	}
	cout << endl; 
	return 0; 
}

Min = -19, Max = 27
Positive count = 3 -> 12 27 8
