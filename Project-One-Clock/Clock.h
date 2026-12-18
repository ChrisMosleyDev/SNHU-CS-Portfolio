/*
 * File: Clock.h
 * Author: Christopher T. Mosley
 * Course: CS-210 - Project One
 * Date: November 15, 2026
 * Description: Declares the Clock class to store time and support simultaneous
 *              12-hour and 24-hour clock displays per ISO 8601 requirements.
 */

#ifndef CLOCK_H
#define CLOCK_H

#include <string>
using namespace std;

class Clock {
public:
    // Initializes the clock with starting 24-hour time values
    Clock(int initialHours, int initialMinutes, int initialSeconds);

    // Mutators: update internal time and cascade rollovers when limits are reached
    void addOneHour();
    void addOneMinute();
    void addOneSecond();

    // Accessors: return formatted time strings
    string formatTime24();
    string formatTime12();

    // Outputs the 12-hour and 24-hour clocks side by side inside asterisk borders
    void displayClocks();

private:
    int hours;    // Stores hours in 24-hour format (0-23)
    int minutes;  // Stores minutes (0-59)
    int seconds;  // Stores seconds (0-59)

    // Helper function that pads single-digit integers (0-9) with a leading zero
    string twoDigitString(int n);
};

#endif
