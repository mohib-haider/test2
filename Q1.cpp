#include <iostream>
#include <string>
using namespace std;

class DataPackage {
private:
    string owner;
    int totalMB;
    int usedMB;

public:
    DataPackage(string customer, int total){
        owner = customer;
        totalMB = total;
        usedMB = 0;
    }

    void useData(int mb) {
        if (mb > 0 && mb <= getRemaining()) {
            usedMB += mb;
            cout << "Used. Remaining: " << getRemaining() << endl;
        }
		else{
            cout << "Data limit exceeded!" << endl;
        }
    }

    int getRemaining(){
        return totalMB - usedMB;
    }

    string getOwner(){
        return owner;
    }
};

int main() {
    DataPackage package("Hamza", 1000);
    package.useData(400);
    package.useData(700);
    cout << "Remaining data: " << package.getRemaining() << " MB" << endl;
    return 0;
}
