/* finding the largest of three numbers */

#include <iostream>
using namespace std;

int main(void) {
  /* the three numbers */
  int max = -999999; 
  int number; 
  
  cin >> number; 
  
  while (number != -1) {
  	if (number > max) {
  		max = number; 
	  }
	cin >> number; 
  }
  cout << "The largest number is: " << max << endl;

  return 0;
}

// pseudocode: 
// 1. max = -999999999;
// 2. read number
// 3. if(number == -1) print max and stop;
// 4. if(number > max) max = number
// 5. go to 2
