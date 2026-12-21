#include <iostream>
using namespace std;

double nthFibonacci(int n); 

int main() {
    int n; 
    cout << "Enter nth number: "; 
    cin >> n; 
    
    cout << "Fibonacci(" << n << ") = " << nthFibonacci(n) << endl;
    return 0; 
}

double nthFibonacci(int n) {
    double prev1=1, prev2=0; 
    double current; 
    
    if (n == 0 || n == 1) {
        current = 1; 
    } 
    else {
        for (int i = 2; i <= n; i++) {
            current = prev1 + prev2; 
            prev1 = current; 
            prev2 = prev1; 
        }
    }
    return current; 
    
}
