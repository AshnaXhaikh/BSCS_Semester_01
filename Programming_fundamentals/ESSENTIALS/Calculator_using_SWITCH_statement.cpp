#include <iostream>
using namespace std;

int main() {
    int option=-1; 
    cout << "Caluculator: " << endl; 
    cout << "1. Addition" << endl; 
    cout << "2. Subtraction" << endl; 
    cout << "3. Multiplication" << endl; 
    cout << "4. Division" << endl; 
    cout << "0. To exit" << endl; 
    cout << "Choose any one operation (1 to 4): " ; 
    cin >> option; 
    
    if (option == 0) {
         cout << "GoodBye! " << endl; 
         return 0; 
    }
    if (option < 0 || option > 4) {
        cout << "Invalid operation, please select any one from given operations!" << endl; 
        return 0;  
    }
    
    double n1, n2; 
    cout << "Enter numbers: "<< endl; 
    cout << "number 1: "; 
    cin >> n1; 
    cout << "number 2: "; 
    cin >> n2; 
    
    switch (option) {
        case 1: cout << "Result: " << (n1 + n2) << endl; 
        break; 
        case 2: cout << "Result: " << (n1 - n2) << endl; 
        break; 
        case 3: cout << "Result: " << (n1 * n2) << endl; 
        break; 
        case 4: 
            if (n2 == 0) {
                cout << "Division by zero is not allowed!" << endl; 
            } else {
                cout << "Result: " << (n1 / n2) << endl; 
            }
            break; 
    }
    return 0; 
}
