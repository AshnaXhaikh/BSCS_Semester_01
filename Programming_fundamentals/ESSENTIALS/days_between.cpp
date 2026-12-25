// File: days_between.cpp
// Purpose: Counts the number of days between two dates (returns -1 if d2 < d1).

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

// Counts days from d1 ("since") to d2 ("till"); mute (no cin/cout inside)
int daysBetween(Date d1, Date d2) {
    // Reject if the second year is earlier than the first
    if (d2.year < d1.year) {
        return -1;
    }

    // Same year: compare and subtract their day-of-year numbers
    if (d1.year == d2.year) {
        int startDay = dayOfYear(d1);
        int endDay = dayOfYear(d2);

        if (endDay < startDay) {
            return -1;
        }

        return endDay - startDay;
    }

    // 1. Remaining days in d1.year after d1
    int daysInFirstYear = isLeap(d1.year) ? 366 : 365;
    int total = daysInFirstYear - dayOfYear(d1);

    // 2. Full years strictly between d1.year and d2.year
    for (int yr = d1.year + 1; yr < d2.year; yr++) {
        total = total + (isLeap(yr) ? 366 : 365);
    }

    // 3. Days reached inside d2.year
    total = total + dayOfYear(d2);

    return total;
}

int main() {
    Date since, to;

    cout << "Enter first date (y m d): ";
    cin >> since.year >> since.month >> since.day;

    cout << "Enter second date (y m d): ";
    cin >> to.year >> to.month >> to.day;

    cout << daysBetween(since, to) << endl;

    return 0;
}
