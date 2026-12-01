#include <iostream>
using namespace std;

int main() {
	char name[20];
	char fullname[20];
	
	cout << "Enter your Name: ";
	cin >> name;
	cout << "Name : " << name << endl; 
	
	// Clear leftover characters from the input buffer before calling getline
  cin.ignore(100, '\n'); 
	
	cout << "\nNow Enter your full name: ";
	cin.getline(fullname, 20); // Now it properly waits for new input!
	
	cout << "Full Name: " << fullname << endl;
	
	
	return 0;
}

--------- OUTPUT --------------
// Enter your Name: Ashna Imtiaz
// Your Name : Ashna

// Now Enter your full name: Ashna Imtiaz
// Your Full Name: Ashna Imtiaz
