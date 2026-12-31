#include <iostream>
using namespace std; 

int main() {
	int num[10] = {1, 2, 3, 5, 8, 9, 12}; 
	int target = 9; 
	int n = 7; 
	
	int low = 0, high = n - 1; 
	int foundIndex = -1; 
	
	while(low <= high){
		int mid = (low + high) / 2; 
		
		if (num[mid] == target) {
			foundIndex = mid; 
			break; 
		} else if (num[mid] < target) {
			low = mid + 1; 
		} else {
			low = mid - 1; 
		}
	}
	if (foundIndex != -1) {
		cout << "Found at index " << foundIndex << endl; 
	} else {
		cout << "Not Found! " << endl; 
	}
	return 0;
}
