#include <iostream>
#include <fstream>
#include <string>
using namespace std; 

int main() {
	ofstream outFile("notes.txt");
	if (!outFile) {
		cout << "Error opening output file. " << endl; 
		return 1; 
	}
	outFile << "CS201 Exam Revision\n";
	outFile << "Pointers, Arrays, And File Handling\n"; 
	outFile.close(); 
	
	ifstream inFile("notes.txt"); 
	if (!inFile) {
		cout << "Error opening input file. " << endl; 
		return 1; 
	}
	string line; 
	while (getline(inFile, line)) {
		cout << line << endl; 
	}
	inFile.close(); 
	return 0; 
}

//CS201 Exam Revision
//Pointers, Arrays, And File Handling
