#include "Admin.h"
#include "Booking.h"
#include "Input.h"
#include <iostream>

using namespace std;

int main() {
    Cinema cinema;
    while (true) {
        cout << "\nCineBook\n1 Admin\n2 Customer\n0 Exit\n";
        int choice = readNumber("Choose: ", 0, 2);
        if (choice <= 0) {
            cout << "Goodbye!\n";
            return 0;
        }
        if (choice == 1) {
            adminMenu(cinema);
        } else {
            guestMenu(cinema);
        }
    }
}
