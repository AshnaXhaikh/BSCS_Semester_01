#include <iostream>
#include <string> 
#include <cctype>
using namespace std; 

int main () {
	string input; 
	cout << "Enter a sentence to check if it contains all english alphabets (Pangram) : "; 
	// to read the full line including spaces (stops at \n)
	getline(cin, input); 
	
	int count[26] = {0}; 
	
	for (int i =0; i < input.length(); i++) {
		char ch = tolower(input[i]);
		if (ch >= 'a' & ch <= 'z') {
			count[ch - 'a']++; 
		}
	}
	bool pangram = true;
	 
	for(int i = 0; i < 26; i++) {
		if (count[i] == 0) {
			pangram = false; 
			break; 
		}
	}
	cout << (pangram? "It has all alphabets!" : "It doesn't have all the alphabets!") << endl; 
	
	for (int i = 0; i < 26; i++) {
		if (count[i] > 0) {
			cout << char('a' + i) << " - " << "comes " << count[i] << " times." << endl; 
		} else {
			cout << char('a' + i) << " - " << count[i]  << endl; 
		} 
	}
	
	return 0; 
}
////	for (char ch = 'a'; ch <= 'z'; ch++) {   // alternate
////    cout << ch << " - " << count[ch - 'a'] << endl;
//}
