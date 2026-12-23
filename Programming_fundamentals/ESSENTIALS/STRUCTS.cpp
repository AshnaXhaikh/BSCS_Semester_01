#include <iostream> 
#include <cstring>
using namespace std; 

struct STUDENT {
	char name[50]; 
	double gpa; 
	bool enrolled; 
};
int main() {
	
	STUDENT student1; 
	strcpy(student1.name, "Ashna"); 
	student1.gpa = 4.0; 
	student1.enrolled = true; 
	
	cout << "Name: " << student1.name << endl; 
	cout << "GPA: " << student1.gpa << endl; 
	cout << (student1.enrolled? "Enrolled": "Not Enrolled") << endl;
	
	return 0; 
}
