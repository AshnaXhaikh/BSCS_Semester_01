#include <iostream> 
using namespace std; 

//Program 1: Number Classification, Menu or Grade Calculator (switch & Loops)
//Problem Statement: Write a C++ program that displays a simple menu (1. Check Even/Odd, 2. Factorial of N, 3. Exit), reads the user's choice using switch, performs the selected operation using a loop, and repeats until the user chooses to exit.

int main() {
	int choice; 
	do {
		cout << "\n1. Check Even/Odd\n2. Factorial\n3. Exit\nEnter choise: "; 
		cin >> choice; 
		
		switch (choice) {
			case 1: {
				int num; 
				cout << "Enter an integer: "; 
				cin >> num; 
				cout << (2*(num/2) == num ? "Even": "Odd") << endl; 
				break;
			}
			case 2: {
				int n; 
				long long fact = 1; 
				cout << "Enter non-negative integer n: "; 
				cin >> n; 
				for (int i = 1; i <= n; i++){
					fact *= i;
				}
				cout << "Factorial = " << fact << endl; 
				break;
			}
			case 3: 
				cout << "Exiting program. "<< endl; 
				break; 
			default:
				cout << "Invalid choice!" << endl; 
		}
	} while (choice != 3); 
	
	return 0; 
}

1. Check Even/Odd
2. Factorial
3. Exit
Enter choice: 1
Enter an integer: 7
Odd

1. Check Even/Odd
2. Factorial
3. Exit
Enter choice: 2
Enter non-negative integer n: 4
Factorial = 24

1. Check Even/Odd
2. Factorial
3. Exit
Enter choice: 3
Exiting program.
