/*
 * File: Clock.cpp
 * Author: Christopher T. Mosley
 * Course: CS-210 - Project One
 * Date: November 15, 2026
 * Description: Implements the Clock class methods for time manipulation,
 *              12/24-hour formatting, and dual console display output.
 */

#include "Clock.h"
#include <iostream>

using namespace std;

/**
 * Constructor: Initializes private time fields using a single 24-hour internal
 * representation so both clock displays remain synchronized.
 */
Clock::Clock(int initialHours, int initialMinutes, int initialSeconds) {
    hours = initialHours;
    minutes = initialMinutes;
    seconds = initialSeconds;
}

/**
 * Formats an integer into a two-character string so single-digit values
 * maintain consistent column alignment on both clocks.
 * @param n Integer time component to format.
 * @return Two-character string with a leading zero if n < 10.
 */
string Clock::twoDigitString(int n) {
    if (n < 10) {
        return "0" + to_string(n);
    }
    return to_string(n);
}

/**
 * Advances the clock by one hour and wraps back to 00:00 at midnight (24).
 */
void Clock::addOneHour() {
    hours = hours + 1;
    if (hours >= 24) {
        hours = 0;
    }
}

/**
 * Advances the clock by one minute and cascades an hour rollover at 60.
 */
void Clock::addOneMinute() {
    minutes = minutes + 1;
    if (minutes >= 60) {
        minutes = 0;
        addOneHour();
    }
}

/**
 * Advances the clock by one second and cascades a minute rollover at 60.
 */
void Clock::addOneSecond() {
    seconds = seconds + 1;
    if (seconds >= 60) {
        seconds = 0;
        addOneMinute();
    }
}

/**
 * Builds the 24-hour ISO 8601 time display string (HH:MM:SS).
 * @return Formatted 24-hour time string.
 */
string Clock::formatTime24() {
    return twoDigitString(hours) + ":" + twoDigitString(minutes) + ":" + twoDigitString(seconds);
}

/**
 * Converts internal 24-hour time into standard 12-hour format with AM/PM.
 * @return Formatted 12-hour time string (HH:MM:SS AM/PM).
 */
string Clock::formatTime12() {
    string meridiem = "AM";
    int hour12 = hours;

    // Handle midnight (00:00) and noon (12:00) boundary cases explicitly
    if (hours == 0) {
        hour12 = 12;
        meridiem = "AM";
    }
    else if (hours >= 1 && hours <= 11) {
        hour12 = hours;
        meridiem = "AM";
    }
    else if (hours == 12) {
        hour12 = 12;
        meridiem = "PM";
    }
    else {
        hour12 = hours - 12;
        meridiem = "PM";
    }

    return twoDigitString(hour12) + ":" + twoDigitString(minutes) + ":" + twoDigitString(seconds) + " " + meridiem;
}

/**
 * Prints the 12-hour and 24-hour clocks simultaneously side by side
 * inside formatted asterisk borders.
 */
void Clock::displayClocks() {
    cout << "****************************** ******************************" << endl;
    cout << "* 12-Hour Clock              * * 24-Hour Clock              *" << endl;
    cout << "* " << formatTime12() << "                * * " << formatTime24() << "                   *" << endl;
    cout << "****************************** ******************************" << endl;
    cout << endl;
}
