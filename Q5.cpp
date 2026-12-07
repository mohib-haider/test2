#include <iostream>
#include <string>
using namespace std;

class Pizza{
private:
    string size;
    int toppings;

public:
    Pizza(string pizzaSize = "Medium", int toppingCount = 0){
        size = pizzaSize;
        toppings = toppingCount;
    }

    int price(){
        int basePrice = 800;

        if (size == "Small") basePrice = 600;
        else if (size == "Large") basePrice = 1000;

        return basePrice + toppings * 100;
    }

    void showOrder(){
        cout << "Pizza: " << size
             << ", Toppings: " << toppings
             << ", Price: Rs. " << price() << endl;
    }
};

int main(){
    Pizza p1;
    Pizza p2("Large", 3);
    p1.showOrder();
    p2.showOrder();
    return 0;
}
