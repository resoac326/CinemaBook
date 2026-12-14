#include "Input.h"
#include <iostream>

using namespace std;

int readNumber(const string& prompt, int minimum, int maximum) {
    while (true) {
        cout << prompt;
        string text;
        if (!getline(cin, text)) {
            return -1;
        }

        // Four digits cover every input, including 1440 minutes.
        if (!text.empty() && text.length() <= 4) {
            int length = text.length();
            int number = 0;
            bool allDigits = true;
            for (int i = 0; i < length; i++) {
                if (text[i] < '0' || text[i] > '9') {
                    allDigits = false;
                    break;
                }
                number = number * 10 + (text[i] - '0');
            }
            if (allDigits && number >= minimum && number <= maximum) {
                return number;
            }
        }
        cout << "Enter a whole number from " << minimum << " to " << maximum << ".\n";
    }
}

string clockTime(int minutes) {
    int hour = minutes / 60;
    int minute = minutes % 60;
    string time;
    if (hour < 10) {
        time += '0';
    }
    time += to_string(hour) + ":";
    if (minute < 10) {
        time += '0';
    }
    return time + to_string(minute);
}
