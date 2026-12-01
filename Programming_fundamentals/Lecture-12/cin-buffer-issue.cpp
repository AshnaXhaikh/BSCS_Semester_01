#include <iostream>
using namespace std;


int main() {
char name[20];
char fullname[20];


cout << "Enter your Name: ";
cin >> name;
cout << "Your Name : " << name << endl;

cout << "Now Enter your full name: ";
cin.getline(fullname, 20);

cout << endl;
cout << "Your Full Name: " << fullname << endl;

return 0;

}

-------OUTPUT-----------
// Enter your Name: Ashna imtiaz
// Your Name : Ashna
// Now Enter your full name:
// Your Full Name:  imtiaz
