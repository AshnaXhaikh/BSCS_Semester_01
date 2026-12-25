// File: day_of_year.cpp
// Purpose: Finds the day number of a date within its year (Jan 1 = 1).

#include <iostream>

using namespace std;

// Holds a calendar date
struct Date {
    int year;
    int month;
    int day;
};

// Returns true if 'year' is a leap year, false otherwise
bool isLeap(int year) {
    // Leap year if divisible by 4 (not 100), or divisible by 400
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Returns how many days are in 'month' (1..12) for 'year'
int monthLength(int year, int month) {
    // Days in each month during a normal year (Jan at 0 .. Dec at 11)
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    // February has 29 days in a leap year
    if (month == 2 && isLeap(year)) {
        return 29;
    }

    // Subtract 1 because months start at 1 while arrays start at 0
    return days[month - 1];
}

// Adds up all finished months plus the current day (no cin/cout inside)
int dayOfYear(Date date) {
    int total = 0;

    // Add every full month before date.month
    for (int m = 1; m < date.month; m++) {
        total = total + monthLength(date.year, m);
    }

    // Add the days in the current month and return the result
    return total + date.day;
}

int main() {
    Date d;

    // Read year, month, and day from the user
    cout << "Enter year, month, day: ";
    cin >> d.year >> d.month >> d.day;

    // Print the day number in that year
    cout << dayOfYear(d) << endl;

    return 0;
}
