
#include "ticket.h"

#include <iostream>
#include <fstream>
#include <algorithm>
#include <cctype>

using namespace std;


// Load previously booked seats
void TicketSystem::loadBookings() {

    ifstream file("booked_seats.txt");

    string seat;

    while (file >> seat) {

        bookedSeats.push_back(seat);

    }

    file.close();
}


// Save confirmed bookings
void TicketSystem::saveBookings() {

    ofstream file("booked_seats.txt");

    for (string seat : bookedSeats) {

        file << seat << endl;

    }

    file.close();
}


// Check if seat exists
bool TicketSystem::validSeat(string seat) {

    if (seat.length() < 2 || seat.length() > 3) {

        return false;

    }

    seat[0] = toupper(seat[0]);

    if (seat[0] < 'A' || seat[0] > 'E') {

        return false;

    }

    for (int i = 1; i < seat.length(); i++) {

        if (!isdigit(seat[i])) {

            return false;

        }

    }

    int number = stoi(seat.substr(1));

    return number >= 1 && number <= 10;
}


// Constructor
TicketSystem::TicketSystem() {

    loadBookings();

}


// Display selected seats
void TicketSystem::displaySelectedSeats() {

    cout << "\nYour selected seats: ";

    if (selectedSeats.empty()) {

        cout << "None";

    }
    else {

        for (string seat : selectedSeats) {

            cout << seat << " ";

        }

    }

    cout << endl;
}


// Select seats
void TicketSystem::selectSeats() {

    int choice;

    while (true) {

        cout << "\n========== CHOOSE A SEAT ==========\n";

        cout << "Rows: A, B, C, D, E\n";

        cout << "Columns: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10\n";

        cout << "===================================\n";

        string seat;

        // Ask until a correct seat is entered
        while (true) {

            cout << "\nEnter seat number: ";

            cin >> seat;

            for (char &c : seat) {

                c = toupper(c);

            }

            // Check seat validity
            if (!validSeat(seat)) {

                cout << "Error! Enter another seat number.\n";

                continue;

            }

            // Check if already booked
            if (find(bookedSeats.begin(), bookedSeats.end(), seat)
                != bookedSeats.end()) {

                cout << "Error! This seat has already been booked.\n";

                continue;

            }

            // Check if already selected
            if (find(selectedSeats.begin(), selectedSeats.end(), seat)
                != selectedSeats.end()) {

                cout << "Error! You have already selected this seat.\n";

                continue;

            }

            break;

        }

        // Add seat
        selectedSeats.push_back(seat);

        cout << "\nSeat " << seat << " added successfully!\n";

        displaySelectedSeats();

        // Ask customer what to do next
        while (true) {

            cout << "\n1. Add another seat\n";

            cout << "2. Done\n";

            cout << "Enter your choice: ";

            cin >> choice;

            if (choice == 1) {

                break;

            }
            else if (choice == 2) {

                cout << "\nReturning to the start menu...\n";

                return;

            }
            else {

                cout << "Invalid choice! Enter 1 or 2.\n";

            }

        }

    }

}


// Remove a selected seat
void TicketSystem::removeSeat() {

    displaySelectedSeats();

    if (selectedSeats.empty()) {

        cout << "You have no seats to remove.\n";

        return;

    }

    string seat;

    cout << "\nEnter the seat you want to remove: ";

    cin >> seat;

    for (char &c : seat) {

        c = toupper(c);

    }

    auto it = find(selectedSeats.begin(),
                   selectedSeats.end(), seat);

    if (it != selectedSeats.end()) {

        selectedSeats.erase(it);

        cout << "Seat " << seat << " removed successfully!\n";

    }
    else {

        cout << "Error! You can only remove seats you selected.\n";

    }

    displaySelectedSeats();

}


// Confirm booking
bool TicketSystem::confirmBooking() {

    if (selectedSeats.empty()) {

        cout << "\nYou haven't selected any seats!\n";

        return false;

    }

    cout << "\n========== BOOKING CONFIRMATION ==========\n";

    cout << "You have selected: ";

    for (string seat : selectedSeats) {

        cout << seat << " ";

    }

    cout << "\n\nType 'confirm' to complete your booking: ";

    string answer;

    cin >> answer;

    for (char &c : answer) {

        c = tolower(c);

    }

    if (answer == "confirm") {

        for (string seat : selectedSeats) {

            bookedSeats.push_back(seat);

        }

        saveBookings();

        cout << "\nBooking completed successfully!\n";

        cout << "Your booked seats: ";

        for (string seat : selectedSeats) {

            cout << seat << " ";

        }

        cout << "\nThank you for booking with us!\n";

        selectedSeats.clear();

        return true;

    }
    else {

        cout << "\nBooking not confirmed!\n";

        cout << "You can edit your seats.\n";

        return false;

    }

}


// Main menu
void TicketSystem::menu() {

    int choice;

    while (true) {

        cout << "\n========== TICKET BOOKING SYSTEM ==========\n";

        cout << "1. Choose seats\n";

        cout << "2. Remove a seat\n";

        cout << "3. Display selected seats\n";

        cout << "4. Confirm booking\n";

        cout << "5. Exit without booking\n";

        cout << "\nEnter your choice: ";

        cin >> choice;

        switch (choice) {

        case 1:

            selectSeats();

            break;

        case 2:

            removeSeat();

            break;

        case 3:

            displaySelectedSeats();

            break;

        case 4:

            if (confirmBooking()) {

                return;

            }

            break;

        case 5:

            cout << "\nBooking cancelled. Goodbye!\n";

            return;

        default:

            cout << "Invalid choice! Please try again.\n";

        }

    }

}
