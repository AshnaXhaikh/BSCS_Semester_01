/**
 * Description: Calculates the elapsed time between two 24-hour TIME structs,
 *              correctly handling the midnight rollover edge case (e.g., 23:50 to 00:10).
 */

#include <iostream>
using namespace std;

// Structure definition to represent a time value in 24-hour format
struct TIME {
    int hours;
    int minutes;
};


// Sample start and end times (crosses midnight: 23:50 -> 00:10)
TIME startTime = {23, 50};
TIME endTime   = {0, 10};

int main() {
    // Step 1: Convert both times to total minutes from midnight (00:00)
    int startTotal = startTime.hours * 60 + startTime.minutes;
    int endTotal   = endTime.hours * 60 + endTime.minutes;

    // Step 2: Calculate the raw difference in minutes
    int difference = endTotal - startTotal;

    // Step 3: Handle midnight rollover edge case
    // If endTime is earlier than startTime on the 24-hour clock, difference is negative.
    // Adding 24 * 60 (1440 minutes) shifts endTime forward onto the next day.
    if (difference < 0) {
        difference += 24 * 60;
    }

    // Step 4: Convert total elapsed minutes back into hours and remaining minutes
    int elapsedHours   = difference / 60; // Integer division extracts full hours
    int elapsedMinutes = difference % 60; // Modulo operator extracts leftover minutes

    // Step 5: Display the result
    cout << "Elapsed time: " << elapsedHours << ":" << elapsedMinutes << endl;

    return 0;
}
