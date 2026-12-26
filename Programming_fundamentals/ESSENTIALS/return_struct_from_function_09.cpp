/**
 * File: return_struct_from_function.cpp
 * Description: Demonstrates how a C++ function can create and return
 *              a complete structure (struct) object by value.
 */

#include <iostream>
using namespace std;

// Structure definition to represent a time value
struct TIME {
    int hours;
    int minutes;
};

/**
 * Creates and returns a TIME structure object.
 * 
 * Note: A function can return a complete struct just like a built-in type
 * (int, float, string, etc.). The return type must match the struct type.
 * 
 * @return A TIME object initialized to 13:45.
 */
TIME getTime() {
    TIME t = {13, 45}; // Create and initialize the struct object
    return t;          // Return the entire object to the caller
}

int main() {
    // Call getTime() and store the returned struct object
    TIME result = getTime();

    // Access and display the members of the returned struct
    cout << "Time: " << result.hours << ":" << result.minutes << endl;

    return 0;
}
