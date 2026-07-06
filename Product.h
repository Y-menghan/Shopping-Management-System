#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>

using namespace std;

class Product
{
public:
    int id;
    string name;
    double price;
    int quantity;

    Product()
    {
        id = 0;
        name = "";
        price = 0;
        quantity = 0;
    }

    Product(int i, string n, double p, int q)
    {
        id = i;
        name = n;
        price = p;
        quantity = q;
    }

    double totalPrice() const
    {
        return price * quantity;
    }
};

#endif