/*
 * File: main.cpp
 * Author: Christopher T. Mosley
 * Course: CS-210 - Project One
 * Date: November 15, 2026
 * Description: Entry point and user interface controller for the Chada Tech
 *              dual clock application. Keeps main() minimal via helper functions.
 */

#include <iostream>
#include "Clock.h"

using namespace std;

/**
 * Prompts the user for an integer within an inclusive range and clears
 * any invalid input stream states before re-prompting.
 * @param prompt Message displayed to the user.
 * @param minVal Minimum acceptable integer value.
 * @param maxVal Maximum acceptable integer value.
 * @return Validated integer within [minVal, maxVal].
 */
int readValidatedValue(string prompt, int minVal, int maxVal) {
    int value;
    cout << prompt;
    cin >> value;

    // Prevent infinite loops or out-of-range clock states on bad input
    while (cin.fail() || value < minVal || value > maxVal) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Enter a number between " << minVal << " and " << maxVal << ": ";
        cin >> value;
    }
    return value;
}

/**
 * Collects and validates starting hours, minutes, and seconds from the user.
 * @param h Reference to store validated initial hours (0-23).
 * @param m Reference to store validated initial minutes (0-59).
 * @param s Reference to store validated initial seconds (0-59).
 */
void getInitialTime(int& h, int& m, int& s) {
    h = readValidatedValue("Enter initial hour (0-23): ", 0, 23);
    m = readValidatedValue("Enter initial minute (0-59): ", 0, 59);
    s = readValidatedValue("Enter initial second (0-59): ", 0, 59);
    cout << endl;
}

/**
 * Displays the interactive user menu inside an asterisk border.
 */
void displayMenu() {
    cout << "******************************" << endl;
    cout << "* 1- Add One Hour            *" << endl;
    cout << "* 2- Add One Minute          *" << endl;
    cout << "* 3- Add One Second          *" << endl;
    cout << "* 4- Exit Program            *" << endl;
    cout << "******************************" << endl;
    cout << "Enter your choice: ";
}

/**
 * Reads the user's menu selection and resets the input stream on non-numeric input.
 * @return Entered integer choice, or -1 if stream extraction failed.
 */
int getUserChoice() {
    int choice;
    cin >> choice;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }
    return choice;
}

/**
 * Routes the user's menu selection to the appropriate Clock operation or exits.
 * @param choice Validated menu option selected by the user.
 * @param clockObj Reference to the active Clock instance.
 * @param keepRunning Reference to the main loop control flag.
 */
void processUserChoice(int choice, Clock& clockObj, bool& keepRunning) {
    switch (choice) {
        case 1:
            clockObj.addOneHour();
            clockObj.displayClocks();
            break;
        case 2:
            clockObj.addOneMinute();
            clockObj.displayClocks();
            break;
        case 3:
            clockObj.addOneSecond();
            clockObj.displayClocks();
            break;
        case 4:
            keepRunning = false;
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice. Please enter 1, 2, 3, or 4." << endl;
            break;
    }
}

/**
 * Program entry point: initializes clock state, displays initial clocks,
 * and runs the interactive menu loop following the project flowchart.
 */
int main() {
    int initialHour = 0;
    int initialMinute = 0;
    int initialSecond = 0;

    // Step 1: Collect starting time from user
    getInitialTime(initialHour, initialMinute, initialSecond);

    // Step 2: Instantiate the Clock object and show initial time
    Clock myClock(initialHour, initialMinute, initialSecond);
    myClock.displayClocks();

    // Step 3: Process menu selections until user chooses Exit (4)
    bool keepRunning = true;
    while (keepRunning) {
        displayMenu();
        int choice = getUserChoice();
        cout << endl;
        processUserChoice(choice, myClock, keepRunning);
    }

    return 0;
}
