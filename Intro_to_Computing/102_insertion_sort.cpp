#include <iostream>  // Needed for input/output operations (cout, endl)
#include <vector>    // Needed to use the dynamic array container (std::vector)
#include <string>    // Needed to use the string data type (std::string)

using namespace std; // Allows us to write 'cout', 'vector', 'string' without 'std::'

// Function prototype (declaration):
// Tells the compiler that 'insertionSort' exists and takes a vector of strings
// by reference (&). Passing by reference means the function modifies the
// original vector directly instead of making a copy.
void insertionSort(vector<string>& list);

int main() {
    // Initialize a vector of strings with unsorted names
    vector<string> names = {"Fred", "Zara", "Alex", "Brian", "Carol"};

    // Print the vector before sorting
    cout << "Original List: ";
    // Range-based for loop: iterates through every element in 'names'
    for (string name : names) {
        cout << name << " ";
    }
    cout << endl;

    // Call the insertionSort function, passing 'names' by reference
    insertionSort(names);

    // Print the vector after sorting (it is now in alphabetical order)
    cout << "Sorted List: ";
    for (string name : names) {
        cout << name << " ";
    }
    cout << endl;

    return 0; // Return 0 to indicate the program executed successfully
}

/*
 * Function: insertionSort
 * -----------------------
 * Sorts a vector of strings in ascending alphabetical (lexicographical) order.
 *
 * How Insertion Sort works (like sorting playing cards in your hand):
 * - Divide the list into a "sorted" left part and an "unsorted" right part.
 * - Initially, the first element (index 0) is considered already sorted.
 * - One by one, pick the next unsorted element and shift any larger elements
 *   in the sorted part to the right to make room for it, then insert it.
 */
void insertionSort(vector<string>& list) {
    // Outer loop: iterates through the unsorted portion of the vector.
    // Starts at i = 1 because index 0 alone is trivially sorted.
    // static_cast<int> converts size_t (unsigned) to int to avoid signed/unsigned comparison warnings.
    for (int i = 1; i < static_cast<int>(list.size()); i++) {
        // Save the current element we want to insert into its correct position.
        // We store it in 'temp' because shifting elements right will overwrite list[i].
        string temp = list[i];

        // Start comparing with the element immediately to the left of 'temp'
        // (which is the last element of the currently sorted portion).
        int j = i - 1;

        // Inner loop: shift elements to the right as long as:
        // 1. j >= 0       -> we haven't gone past the beginning of the vector
        // 2. list[j] > temp -> the element at j comes alphabetically AFTER 'temp'
        while (j >= 0 && list[j] > temp) {
            // Move the larger element one position to the right to make room
            list[j + 1] = list[j];

            // Move left to check the next element in the sorted portion
            j--;
        }

        // The loop stops when either j == -1 (temp belongs at the very front)
        // or list[j] <= temp (we found an element that belongs before temp).
        // Therefore, j + 1 is the exact open slot where 'temp' belongs.
        list[j + 1] = temp;
    }
}
