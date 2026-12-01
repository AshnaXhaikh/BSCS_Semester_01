#include <iostream>
using namespace std;

// function prototype
void reverseStr(char str[]);

int main () {
	char name[50];
	cout << "Enter name to reverse: ";
	cin.getline(name, 50);
	
	cout << "Reverse of " << name << " is: ";
	reverseStr(name);
	cout << name << endl;
	
	
	return 0;
}

void reverseStr(char str[]){
	int len = 0;
	while (str[len] != '\0') {
		len++;
	}
	
	int start = 0;
	int end = len - 1;
	while (start < end){
		//swap characters
		char temp = str[start];
		str[start] = str[end];
		str[end] = temp;
		
		start++; 
		end--;
	}
	
}
