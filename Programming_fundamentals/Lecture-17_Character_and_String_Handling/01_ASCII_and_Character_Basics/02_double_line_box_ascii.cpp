#include <iostream>
using namespace std; 

// building a double line box
int main() {
	int hor = 205, vert = 186; 
	int topleft = 201, topri8 = 187; 
	int botleft = 200, botri8 = 188; 
	
	for (int r = 0; r < 10; r++){
		if (r == 0) {
			cout << char(topleft); 
			for (int i=0; i < 20; i++){
				cout << char(hor); 
			}
			cout << char(topri8) << endl; 
		}
		else if (r == 9)  {
			cout << char(botleft); 
			for (int i=0; i < 20; i++){
				cout << char(hor); 
			}
			cout << char(botri8) << endl; 
		} else {
			cout << char(vert); 
			for (int i = 0; i < 20; i++) {
				cout << " "; 
			}
			cout << char(vert) << endl; 
		}
//+--------------------+
//¦                    ¦
//¦                    ¦
//¦                    ¦
//¦                    ¦
//¦                    ¦
//¦                    ¦
//¦                    ¦
//¦                    ¦
//+--------------------+
	return 0; 
}
