#include <iostream>
#include <iomanip>

using namespace std;

// void print_seats(char arr[4][5], char a) {
//     string s = "ABCD";
//     cout << setw(16) << "[screen]" << endl;
//     for(int i = 0; i < 4; i++) {
//         cout << setw(5) << s[i] << setw(2) << "| ";
//         for(int j = 0; j < 5; j++) {
//             if (j < 4)
//                 cout << left << setw(5) << arr[i][j];
//             else
//                 cout << arr[i][j] << " ";
//         }
//     }
// }

class Customer{
    public:
    string name;
    string email;    
};

class Seats {
    public:
    char seating[4][5];
    Seats() {
        
    }
    void print_seats(char arr[4][5]) {
        string s = "ABCD";
        cout << "               [screen]" << endl;
        cout << "         ";
        for (int j = 1; j <= 5; j++) {
            cout << left << setw(5) << j;
        }
        cout << endl;
        cout << "       +-----------------------+" << endl;
    
        // Seats
        for (int i = 0; i < 4; i++) {
            cout << right << setw(5) << s[i] << "  | ";
            for (int j = 0; j < 5; j++) {
                if (j < 4)
                    cout << left << setw(5) << arr[i][j];
                else
                    cout << arr[i][j] << " ";
            }
    
            cout << "|" << endl;
        }
    
        cout << "       +-----------------------+" << endl;
        cout << "O = Available | X = Booked | * = Selected\n\n\n";
    }
};


/*

================== Hall B ==================

Movie: {Name} | {Date} | {Time}

               [screen]
            
         1    2    3    4    5  
       +-----------------------+
    A  | 0    0    0    0    0 |
    B  | 0    0    0    0    0 |
    C  | 0    0    0    0    0 |
    D  | 0    0    0    0    0 |
       +-----------------------+ 

O = Available | X = Booked | * = Selected
=============================================


*/



int main() {
    char hall_a_seats[4][5] = {{'O', 'O', 'O', 'O', 'O'},
                               {'O', 'O', 'X', 'O', 'O'},
                               {'O', 'O', 'O', 'O', 'O'},
                               {'O', 'O', 'X', 'O', 'O'}
                              };
    
                        
    
    Seats hall_a;
    hall_a.print_seats(hall_a_seats);
    
    
    
}