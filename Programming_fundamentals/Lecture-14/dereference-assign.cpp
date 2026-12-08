#include <iostream>
using namespace std;

// Key concept: Modifying *ptr modifies the original variable when the pointer points to that variable.
    
int main() {
    int y = 20;
    int *p = &y;

    cout << "Initial value of y: " << y << endl;
    cout << "Address stored in p (address of y): " << p << endl;
    cout << "Value currently at *p before change: " << *p << endl;

    *p = 80; // Dereference p to overwrite the value at y's memory address

    cout << "After *p = 80, value at *p: " << *p << endl;
    cout << "Updated value of y (modified through pointer p): " << y << endl;

    return 0;
}
