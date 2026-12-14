#ifndef CINEMA_H
#define CINEMA_H

#include "SeatingPlan.h"
#include <string>

class Screening {
private:
    std::string title;
    int start;
    int end;
    SeatingPlan seats;

public:
    Screening();
    bool isScheduled() const;
    std::string getTitle() const;
    int getStart() const;
    int getEnd() const;
    SeatingPlan& seatingPlan();
    void schedule(const std::string& movie, int startMinutes, int endMinutes);
    void clear();
};

class Cinema {
private:
    Screening screenings[3][5];

public:
    Screening& screening(int hall, int slot);
    bool listScreenings() const;
    void addScreening(const std::string& title, int hall, int start, int duration);
};

#endif
