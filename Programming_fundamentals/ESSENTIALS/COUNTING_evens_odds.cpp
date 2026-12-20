#include <iostream>
using namespace std;

int main(void) {
  int evens=0, odds=0, number; 
  cin >> number; 
  
  while (number != 0) {
  	if (number % 2 == 1){
  		odds++; 
	} 
	else {
	  	evens++;
	}  		
  	
	cin >> number;  
  }
  cout << "Even numbers: " << evens << endl; 
  cout << "Odd numbers: " << odds << endl; 

  return 0;
}
