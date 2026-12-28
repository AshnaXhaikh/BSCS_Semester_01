#include <iostream>
#include <string>
using namespace std; 

//Using appropriate string handling in C++, prepare a string holding the letters from start to end in upper form, growing it one symbol at a time, then show the output.
//Develop a program in C++ that builds a sequence of capital letters dynamically using character codes and prints the final result.
//int main() {Write a C++ program that generates the English alphabet in a single string without typing all the letters manually, and displays it on the screen.
	string str; 

	for (char c='A'; c <= 'Z'; c++) {
		str.push_back(c); 
	}
	cout << str << endl; 
	return 0;
}
//Why does c++ work?
//
//Because characters have numerical character codes. Incrementing c moves to the next code. In ASCII, uppercase English letters are consecutive.
