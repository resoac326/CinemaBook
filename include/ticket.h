
#ifndef TICKET_H
#define TICKET_H

#include <string>
#include <vector>

using namespace std;

class TicketSystem {

private:

    vector<string> bookedSeats;
    vector<string> selectedSeats;

    void loadBookings();
    void saveBookings();
    bool validSeat(string seat);

public:

    TicketSystem();

    void displaySelectedSeats();
    void selectSeats();
    void removeSeat();
    bool confirmBooking();
    void menu();

};

#endif
