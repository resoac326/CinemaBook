#ifndef SEATING_PLAN_H
#define SEATING_PLAN_H

class SeatingPlan {
private:
    bool booked[4][6];

public:
    SeatingPlan();
    void clear();
    void display() const;
    int bookedCount() const;
};

#endif
