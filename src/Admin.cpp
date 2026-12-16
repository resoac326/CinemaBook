#include "Admin.h"
#include "Booking.h"
#include "Input.h"
#include "Report.h"
#include <iostream>

using namespace std;

static void readScreening(Cinema& cinema) {
    cout << "Movie title: ";
    string title;
    if (!getline(cin, title)) {
        return;
    }
    bool hasText = false;
    for (char letter : title) {
        if (letter != ' ' && letter != '\t') {
            hasText = true;
        }
    }
    if (!hasText) {
        cout << "Enter a movie title.\n";
        return;
    }
    int hall = readNumber("Hall (1-3): ", 1, 3);
    if (hall == -1) {
        return;
    }
    int hour = readNumber("Start hour (0-23): ", 0, 23);
    if (hour == -1) {
        return;
    }
    int minute = readNumber("Start minute (0-59): ", 0, 59);
    if (minute == -1) {
        return;
    }
    int duration = readNumber("Duration in minutes (1-1440): ", 1, 1440);
    if (duration != -1) {
        cinema.addScreening(title, hall, hour * 60 + minute, duration);
    }
}

void adminMenu(Cinema& cinema) {
    cout << "Admin PIN: ";
    string pin;
    if (!getline(cin, pin) || pin != "1234") {
        cout << "Access denied.\n";
        return;
    }
    while (true) {
        cout << "\nAdmin menu\n1 Add screening\n2 List screenings\n"
             << "3 Remove screening\n4 Sales report\n0 Back\n";
        int choice = readNumber("Choose: ", 0, 4);
        if (choice <= 0) {
            return;
        }
        if (choice == 1) {
            try {
                readScreening(cinema);
            } catch (const string& message) {
                cout << message << '\n';
            }
        } else if (choice == 2) {
            cinema.listScreenings();
        } else if (choice == 3) {
            removeScreening(cinema);
        } else {
            showReport(cinema);
        }
    }
}
