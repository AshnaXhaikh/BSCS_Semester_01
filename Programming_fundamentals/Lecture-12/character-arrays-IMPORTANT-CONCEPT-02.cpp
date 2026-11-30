#include <iostream>
using namespace std;

int main()
{
	char name[13];   // why the o/p of name[13] and name[1] is same? AND what about making it implicit name[] ? see character-arrays-README.md
	cout << "enter your name: ";
	cin.getline(name, 13);
	
	cout << "Welcome " << name << " to Virtual University of Pakistan!" << endl;
	return 0;
}

// OUTPUT: 
// enter your name: Ashna Imtiaz
// Welcome Ashna Imtiaz to Virtual University of Pakistan!
