#include "Report.h"
#include "Ticket.h"
#include <iostream>

using namespace std;

void showReport(Cinema& cinema) {
    int totalBooked = 0;
    cout << "\nSales report\n";
    for (int hall = 1; hall <= 3; hall++) {
        for (int slot = 1; slot <= 5; slot++) {
            Screening& show = cinema.screening(hall, slot);
            if (show.isScheduled()) {
                int booked = show.seatingPlan().bookedCount();
                cout << "Hall " << hall << " | Slot " << slot << " | "
                     << show.getTitle() << " | " << booked << "/24 booked\n";
                totalBooked += booked;
            }
        }
    }
    cout << "Booked seats: " << totalBooked << '\n'
         << "Total sales: " << formatPrice(totalBooked * TicketPriceBaisa) << '\n';
}
