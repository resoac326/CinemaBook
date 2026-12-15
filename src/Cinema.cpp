#include "Cinema.h"
#include "Input.h"
#include <iostream>

using namespace std;

Screening::Screening() : start(0), end(0) {}

bool Screening::isScheduled() const {
    return !title.empty();
}

string Screening::getTitle() const {
    return title;
}

int Screening::getStart() const {
    return start;
}

int Screening::getEnd() const {
    return end;
}

SeatingPlan& Screening::seatingPlan() {
    return seats;
}

void Screening::schedule(const string& movie, int startMinutes, int endMinutes) {
    title = movie;
    start = startMinutes;
    end = endMinutes;
    seats.clear();
}

void Screening::clear() {
    title.clear();
    start = 0;
    end = 0;
    seats.clear();
}

Screening& Cinema::screening(int hall, int slot) {
    // The menus number halls and slots from 1.
    return screenings[hall - 1][slot - 1];
}

bool Cinema::listScreenings() const {
    bool found = false;
    for (int hall = 0; hall < 3; hall++) {
        for (int slot = 0; slot < 5; slot++) {
            const Screening& show = screenings[hall][slot];
            if (show.isScheduled()) {
                cout << "Hal " << hall + 1 << " | Slot " << slot + 1 << " | "
                     << show.getTitle() << " | " << clockTime(show.getStart())
                     << "-" << clockTime(show.getEnd()) << '\n';
                found = true;
            }
        }
    }
    if (!found) {
        cout << "No screenings scheduled.\n";
    }
    return found;
}

void Cinema::addScreening(const string& title, int hall, int start, int duration) {
    int end = start + duration;
    if (end > 1440) {
        cout << "A screening cannot run past midnight.\n";
        return;
    }

    int freeSlot = 0;
    for (int slot = 1; slot <= 5; slot++) {
        if (!screening(hall, slot).isScheduled()) {
            freeSlot = slot;
            break;
        }
    }
    if (freeSlot == 0) {
        cout << "This hall is full. It has five screenings.\n";
        return;
    }

    for (int slot = 1; slot <= 5; slot++) {
        const Screening& other = screening(hall, slot);
        if (other.isScheduled() && start < other.getEnd() && other.getStart() < end) {
            throw string("Screenings overlap  in this hall.");
        }
    }

    screening(hall, freeSlot).schedule(title, start, end);
    cout << "Added " << title << " to hall " << hall << ", slot " << freeSlot
         << " (" << clockTime(start) << "-" << clockTime(end) << ").\n";
}
