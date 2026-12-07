#include <iostream>
#include <string>
using namespace std;

class Product{
private:
    string name;
    int price;

public:
    Product(string productName, int productPrice){
        name = productName;
        price = productPrice;
    }

    string getName(){
        return name;
    }

    int getPrice(){
        return price;
    }

    void showProduct(){
        cout << name << ": Rs. " << price << endl;
    }
};

class DiscountedProduct : public Product{
private:
    int discountPercent;

public:
    DiscountedProduct(string productName, int productPrice, int discount)
        : Product(productName, productPrice){
        if (discount >= 0 && discount <= 90){
            discountPercent = discount;
        }
		else{
            discountPercent = 0;
        }
    }

    int finalPrice(){
        return getPrice() - (getPrice() * discountPercent / 100);
    }
};

int main(){
    DiscountedProduct product("Headphones", 4000, 25);
    product.showProduct();
    cout << "Final price: Rs. " << product.finalPrice() << endl;
    return 0;
}
