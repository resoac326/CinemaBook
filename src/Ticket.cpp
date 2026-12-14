#include "Ticket.h"
#include <iostream>

using namespace std;

string formatPrice(int baisa) {
    int remainder = baisa % 1000;
    string price = to_string(baisa / 1000) + ".";
    if (remainder < 100) {
        price += '0';
    }
    if (remainder < 10) {
        price += '0';
    }
    return price + to_string(remainder) + " OMR";
}

Ticket::~Ticket() {}

CinemaTicket::CinemaTicket(const string& movie, int hall,
                           const string& time, const string& seat)
    : movie(movie), hall(hall), time(time), seat(seat) {}

void CinemaTicket::printTicket() const {
    cout << "\nCinema ticket\n"
         << movie << " | Hall " << hall << " | " << time << '\n'
         << "Seat " << seat << " | " << formatPrice(TicketPriceBaisa) << '\n';
}
