#include <iostream>
using namespace std; 
// 1. . (Dot) and -> (Arrow) — Member Access
// Use . on an object/struct directly, and -> through a pointer to an object/struct.

struct Student {
	int rollNo; 
	int marks;
};

// This struct defines a custom data type named Student grouping two int fields—rollNo and marks—into a single unit. Unlike arrays, structs hold related values of different or distinct meanings together; access members via . on objects or -> via pointers.
int main() {
	Student s1 = {101, 90}; 
	Student *ptr = &s1; 
	
	cout << "Via dot (.): rollNo = " << s1.rollNo << ", marks = " << s1.marks << endl; 
	cout << "via arrow (->): rollNo = " << ptr->rollNo << ", marks = " << ptr->marks << endl; 
	
	// modigy s1 marks through pointer
	ptr->marks = 95; 
	cout << "After ptr->marks = 95, s1.marks via (.): " << s1.marks << endl; 
	return 0; 
}
