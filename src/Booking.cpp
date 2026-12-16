#include "Booking.h"
#include "Input.h"
#include "Ticket.h"
#include <iostream>

using namespace std;

static bool chooseScreening(Cinema& cinema, int& hall, int& slot) {
    if (!cinema.listScreenings()) {
        return false;
    }
    hall = readNumber("Hall (1-3, 0 back): ", 0, 3);
    if (hall <= 0) {
        return false;
    }
    slot = readNumber("Slot (1-5): ", 1, 5);
    if (slot == -1) {
        return false;
    }
    if (!cinema.screening(hall, slot).isScheduled()) {
        cout << "That slot is empty.\n";
        return false;
    }
    return true;
}

static void bookOneSeat(Cinema& cinema) {
    int hall;
    int slot;
    if (!chooseScreening(cinema, hall, slot)) {
        return;
    }
    Screening& show = cinema.screening(hall, slot);
    SeatingPlan& plan = show.seatingPlan();
    plan.display();

    cout << "Seat (A1-D6, 0 back): ";
    string code;
    if (!getline(cin, code) || code == "0") {
        return;
    }
    if (code.length() != 2 || code[0] < 'A' || code[0] > 'D' ||
        code[1] < '1' || code[1] > '6') {
        cout << "Use a seat code from A1 to D6.\n";
        return;
    }
    int row = code[0] - 'A';
    int column = code[1] - '1';
    plan.checkAvailable(row, column);
    cout << "Seat " << code << " costs " << formatPrice(TicketPriceBaisa) << ".\n";
    if (readNumber("Confirm booking? (1 yes, 0 back): ", 0, 1) != 1) {
        return;
    }

    plan.reserve(row, column);
    CinemaTicket receipt(show.getTitle(), hall, clockTime(show.getStart()), code);
    Ticket& ticket = receipt;
    ticket.printTicket();
}

void guestMenu(Cinema& cinema) {
    while (true) {
        cout << "\nGuest menu\n1 View screenings\n2 View seats / book one seat\n0 Back\n";
        int choice = readNumber("Choose: ", 0, 2);
        if (choice <= 0) {
            return;
        }
        if (choice == 1) {
            cinema.listScreenings();
        } else {
            try {
                bookOneSeat(cinema);
            } catch (const string& message) {
                cout << message << '\n';
            }
        }
    }
}

void removeScreening(Cinema& cinema) {
    int hall;
    int slot;
    if (!chooseScreening(cinema, hall, slot)) {
        return;
    }
    Screening& show = cinema.screening(hall, slot);
    if (show.seatingPlan().bookedCount() > 0) {
        cout << "This screening has booked seats and must stay on the schedule.\n";
        return;
    }
    show.clear();
    cout << "Removed screening from hall " << hall << ", slot " << slot << ".\n";
}
