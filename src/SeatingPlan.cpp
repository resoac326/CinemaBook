#include "SeatingPlan.h"
#include <iostream>
#include <string>

using namespace std;

SeatingPlan::SeatingPlan() {
    clear();
}

void SeatingPlan::clear() {
    for (int row = 0; row < 4; row++) {
        for (int column = 0; column < 6; column++) {
            booked[row][column] = false;
        }
    }
}

void SeatingPlan::display() const {
    cout << "    SCREEN\n    1 2 3 4 5 6\n";
    for (int row = 0; row < 4; row++) {
        char letter = 'A' + row;
        cout << letter << " |";
        for (int column = 0; column < 6; column++) {
            if (booked[row][column]) {
                cout << " X";
            } else {
                cout << " O";
            }
        }
        cout << '\n';
    }
    cout << "O = avaliable, X = booked\n";
}

int SeatingPlan::bookedCount() const {
    int count = 0;
    for (int row = 0; row < 4; row++) {
        for (int column = 0; column < 6; column++) {
            if (booked[row][column]) {
                count++;
            }
        }
    }
    return count;
}

void SeatingPlan::checkAvailable(int row, int column) const {
    if (booked[row][column]) {
        throw string("That seat is already booked.");
    }
}

void SeatingPlan::reserve(int row, int column) {
    checkAvailable(row, column);
    booked[row][column] = true;
}
