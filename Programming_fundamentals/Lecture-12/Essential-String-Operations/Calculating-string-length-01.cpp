#include <iostream>
using namespace std;

// Essential String Operations and Algorithms
int main()
{
	char name[] = "Ashna Imtiaz";
	int length = 0;
	
	while (name[length] != '\0') {
	       length++;
	}
	cout << "There are " << length << " characters in " << name << endl;
	return 0;
}

// OUTPUT
// There are 12 characters in Ashna Imtiaz

// --------------------------------
// Process exited after 0.1646 seconds with return value 0

------------------------ Using Function Definition -------------------------

// Essential String Operations and Algorithms

// function prototype
int getStrLength(const char str[]);

int main()
{
	char name[20];
	cout << "Enter Your Name: ";
	cin.getline(name, 20);
	
	int length = getStrLength(name);
	cout << "There are " << length << " characters in " << name << endl;
	return 0;
}

int getStrLength(const char str[]) {
	int length = 0;
	while(str[length] != '\0') 
	{
		length++;
	}
	return length;
}

// OUTPUT:
// Enter Your Name: Ashna Imtiaz
// There are 12 characters in Ashna Imtiaz


