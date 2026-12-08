#include <iostream>

using namespace std;

class Customer {
    int id;
    string name;
    int phone;
    public:
    Customer(int id, string name, int phone) {
        this->id = id;
        this->name = name;
        this->phone = phone;
    }
    
};