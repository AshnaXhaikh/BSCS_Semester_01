/**
 * File: event_scheduler__NESTED_STRUCT.cpp
 * Description: Demonstrates nested structures (structs inside a struct) in C++
 *              along with basic input validation and zero-padded time formatting.
 */

#include <iostream>
#include <iomanip> // Required for setw() and setfill()
#include <string>
using namespace std;

// Represents a time value in 24-hour format
struct TIME {
    int hours;
    int minutes;
};

// Represents a calendar date
struct DATE {
    int day;
    int month;
    int year;
};

// Nested struct combining event details with TIME and DATE structs
struct EVENT {
    string name;
    TIME startTime;
    DATE eventDate;
};

int main() {
    // Initialize the nested struct.
    // Note: {14} sets startTime.hours = 14 and automatically zero-initializes startTime.minutes = 0.
    EVENT e = {"C++ Lab", {14}, {26, 12, 2026}};

    // Validate time and date ranges before displaying the summary
    bool isValidTime = (e.startTime.hours >= 0 && e.startTime.hours <= 23) &&
                       (e.startTime.minutes >= 0 && e.startTime.minutes <= 59);

    bool isValidDate = (e.eventDate.day >= 1 && e.eventDate.day <= 31) &&
                       (e.eventDate.month >= 1 && e.eventDate.month <= 12) &&
                       (e.eventDate.year > 0);

    if (isValidTime && isValidDate) {
        cout << "Event name: " << e.name << endl;

        // Format time with leading zeros (HH:MM)
        cout << "Starting time: "
             << setfill('0') << setw(2) << e.startTime.hours
             << ":"
             << setw(2) << e.startTime.minutes << endl;

        cout << "Event date: "
             << e.eventDate.day << "-"
             << e.eventDate.month << "-"
             << e.eventDate.year << endl;
    } else {
        cout << "Invalid Inputs!" << endl;
    }

    return 0;
// }
// ====== OUTPUT ======
// Event name: C++ Lab
// Starting time: 14:00
// Event date: 26-12-2026
