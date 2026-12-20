give me this in md format but code format i mean colorfull like code: 
#include <iostream>
using namespace std; 

int main() {
    int year, month, date; 
    
    // Step 1: Take input in the required order
    cout << "Enter year: "; 
    cin >> year; 
    cout << "Enter month: "; 
    cin >> month; 
    cout << "Enter date: "; 
    cin >> date; 
    
    if (month < 1 || month > 12)  {
        cout << "Invalid Month number" << endl; 
    }


    // Step 2: Decrease month by 2
    month -= 2; 

    // Step 3: Check whether month is negative
    if (month < 0)  {
        month += 12; 
        year--;
    }

    // Step 4: Start calculating the weekday number
    int result = (month*83)/32;
    result += date + year + year/4;
    result -= year/100; 
    result += year/400; 

    // Apply the remaining mathematical instructions


    // Step 5: Find remainder after division by 7
    result %= 7; 

    // Step 6: Display the result
    cout << result; 
    return 0; 
}
