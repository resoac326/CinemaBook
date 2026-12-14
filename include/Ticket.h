#ifndef TICKET_H
#define TICKET_H

#include <string>

const int TicketPriceBaisa = 3500;
std::string formatPrice(int baisa);

class Ticket {
public:
    virtual void printTicket() const = 0;
    virtual ~Ticket();
};

class CinemaTicket : public Ticket {
private:
    std::string movie;
    int hall;
    std::string time;
    std::string seat;

public:
    CinemaTicket(const std::string& movie, int hall,
                 const std::string& time, const std::string& seat);
    void printTicket() const override;
};

#endif
