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
    void checkAvailable(int row, int column) const;
    void reserve(int row, int column);
};

#endif
