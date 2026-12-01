#include <iostream>
using namespace std;

// Essential String Operations and Algorithms

// function prototype
bool areStringsEqual(const char str1[], const char str2[]);

int main()
{
	char w1[20], w2[20];
	
	cout << "Enter 1st word to match: ";
	cin.getline(w1, 20);
	
	cout << endl;
	cout << "Enter 2nd word to match: ";
	cin.getline(w2, 20);
	
	bool found = areStringsEqual(w1, w2);
	if (found) {
		cout << "Result: "<< w1 << " & "<< w2 << " are Equal!" << endl;
	} else {
		cout << "Result: "<< w1 << " & "<< w2 << " are NOT Equal!" << endl; 
	}
	
	return 0;
}

bool areStringsEqual(const char str1[], const char str2[]) {
	int i = 0;
	while (str1[i] != '\0' || str2[i] != '\0'){
		if (str1[i] != str2[i])
		{
			return false;
		}
		i++;
	}
	return str1[i] == str2[i];
}

// Enter 1st word to match: hello

// Enter 2nd word to match: Hello
// Result: hello & Hello are NOT Equal!
-----------------------------------------
// Enter 1st word to match: Ashna

// Enter 2nd word to match: Ashna
// Result: Ashna & Ashna are Equal!

