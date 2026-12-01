#include <iostream>
using namespace std;

// function prototype
bool areStrSame(const char str[], const char str2[]);

int main() {
	char word[50], word2[50];
	cout << "Enter 1st word: ";
	cin.getline(word, 50);
	
	cout << "Enter 2nd word: ";
	cin.getline(word2, 50);
	
	bool found = areStrSame(word, word2);
	
	if (found) {
		cout << "both are same!" << endl;
	} else {
		cout << "Not same at all!"<< endl;
	}
	
	return 0; 
}

bool areStrSame(const char str[], const char str2[]){
	int i = 0;
	while (str[i] != '\0' || str2[i] != '\0'){
		if (str[i] != str2[i]) {
			return false;
		}
		i++;
	}
	return true;
}
---------- OUTPUT -----------
// Enter 1st word: ASHNA IMTIAZ
// Enter 2nd word: ASHNA IMTIAZ
// both are same!
	
// Enter 1st word: Ashna imtiaz
// Enter 2nd word: Ashna Imtiaz
// Not same at all!

// Enter 1st word: HELLO WORLD
// Enter 2nd word: HELLO WORLD
// both are same!
