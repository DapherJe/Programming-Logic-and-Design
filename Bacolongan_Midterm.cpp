#include <iostream>
#include <string>
using namespace std;

int main (){

    string name, section;
    int age, numberTickets, price, seatNumber, totalDiscount, discount, discount1, totalTicket ,totalTicket1, totalAmount;

    cout << "==================================================" << "\n";
    cout << "             CINEMA TICKET BOOKING SYSTEM         " << "\n";
    cout << "==================================================" << "\n";
    cout << "Enter Customer's Name: ";
    getline(cin, name);
    cout << "Enter Customer's Age: ";
    cin >> age;
    cout << "Enter the Number of Tickets: ";
    cin >> numberTickets;
    cout << " Enter the Ticket Prices: ";
    cin >> price;
    cout << "Enter Seat Numbers: ";
    cin >> seatNumber;


    totalTicket1 = numberTickets * price;
    totalTicket = numberTickets * price;


    if (totalTicket > 500) {
        discount = 0.10 * totalTicket;
    }
    else {
        discount = 0;
    }
    if (totalTicket > 500 && age < 18){
        discount1 = 0.05 * totalTicket;
    }
    else {
        discount1 = 0;
    }
    totalDiscount = discount + discount1;


    if (seatNumber % 2 == 0){

        section = "Left Section";
    }
    else {
        section = "Right Section";
    }

    if (seatNumber <= 0)
        section = "Impossible Number";







    cout << "\n";
    cout << "==================================================" << "\n";
    cout << "                 BOOKING RECEIPT                  " << "\n";
    cout << "==================================================" << "\n";
    cout << "Customer Name: " << name << '\n';
    cout << "Age: " << age << '\n';
    cout << "Number Of Tickets: " << numberTickets << '\n';
    cout << "Ticket Price: " << price << '\n';
    cout << "--------------------------------------------------" << "\n";
    cout << "Total Cost: " << totalTicket1 << '\n';
    cout << "10% Discount: " << discount << '\n';
    cout << "5% Age Discount: " << discount1 << '\n';
    cout << "Total Discount: " << discount + discount1 << '\n';
    cout << "Final Amount: " << totalTicket1 - totalDiscount << '\n';
    cout << "--------------------------------------------------" << "\n";
    cout << "Seat Number: " << seatNumber << '\n';
    cout << "Seating Section: " << section << '\n';
    cout << "==================================================" << "\n";
}
