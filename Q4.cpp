#include <iostream>
#include <string>
using namespace std;

class BusTicket{
private:
    string passengerName;
    int seatNo;
    int fare;

public:
    BusTicket(string name, int seat, int ticketFare){
        passengerName = name;
        seatNo = seat;
        fare = ticketFare;
    }

    BusTicket(const BusTicket& ticket){
        passengerName = ticket.passengerName;
        seatNo = ticket.seatNo;
        fare = ticket.fare;
        cout << "Ticket copied." << endl;
    }

    void setPassengerName(string newName){
        passengerName = newName;
    }

    void setSeat(int newSeat){
        if (newSeat >= 1 && newSeat <= 40){
            seatNo = newSeat;
        }
		else{
            cout << "Invalid seat!" << endl;
        }
    }

    void display(){
        cout << passengerName << ", Seat " << seatNo << ", Rs. " << fare << endl;
    }
};

int main(){
    BusTicket t1("Ali", 12, 1500);
    BusTicket t2 = t1;
    t2.setPassengerName("Ahmed");
    t2.setSeat(45);
    t2.setSeat(13);
    cout << "Original ticket: ";
    t1.display();
    cout << "Copied ticket: ";
    t2.display();
    return 0;
}
