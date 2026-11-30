#include <iostream>
using namespace std;

int main()
{
	char name[13];
	cout << "enter your name: ";
	cin >> name;
	
	cout << "Welcome " << name << " to Virtual University of Pakistan!" << endl;
	return 0;
}

// OUTPUT: 
// enter your name: Ashna Imtiaz
// Welcome Ashna to Virtual University of Pakistan!

//INCONSISTENCY HERE 
//  i entered Ashna Imtiaz and it showed just Ashna
// EVENTTHOUGH I managed to keep up one extra element then why it did n't show me the full name?


// ANSWER: 
// The reason output stops at "Ashna" is not because of array size, but because of how cin >> handles input
//
// The Cause: cin >> Stops at Whitespace
// When WE use cin >> name;, the standard input extraction operator treats spaces, tabs, and newlines as delimiters
// .
// When WE type "Ashna Imtiaz", cin >> reads "Ashna", sees the space right after 'a', stops reading immediately, and automatically appends the null character '\0' after "Ashna"
// .
// The remaining text (" Imtiaz") is left behind in the input buffer.

// // SOLUTION
// Use cin.getline()
// To capture a string containing spaces (like a full name or sentence), use cin.getline() instead of cin >>
