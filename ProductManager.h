#ifndef PRODUCTMANAGER_H
#define PRODUCTMANAGER_H

#include <iostream>
#include <vector>
#include <iomanip>
#include <fstream>
#include "Product.h"

using namespace std;

class ProductManager
{
private:
    vector<Product> products;

public:
    // 添加商品
    void addProduct()
    {
        Product p;

        cout << "\n========== Add Product ==========\n";

        cout << "Product ID: ";
        cin >> p.id;

        cout << "Product Name: ";
        cin >> p.name;

        cout << "Price: ";
        cin >> p.price;

        cout << "Quantity: ";
        cin >> p.quantity;

        products.push_back(p);

        cout << "\nProduct added successfully!\n";
    }

    // 查看商品
    void viewProducts()
    {
        if(products.empty())
        {
            cout << "\nNo products found.\n";
            return;
        }

        cout << "\n";
        cout << left
             << setw(8)  << "ID"
             << setw(15) << "Name"
             << setw(10) << "Price"
             << setw(10) << "Qty"
             << setw(12) << "Total"
             << endl;

        cout << "-------------------------------------------------------\n";

        for(auto &p : products)
        {
            cout << left
                 << setw(8)  << p.id
                 << setw(15) << p.name
                 << setw(10) << fixed << setprecision(2) << p.price
                 << setw(10) << p.quantity
                 << setw(12) << p.totalPrice()
                 << endl;
        }
    }

    // 删除商品
    void deleteProduct()
    {
        if(products.empty())
        {
            cout << "\nNo products.\n";
            return;
        }

        int id;

        cout << "\nEnter Product ID: ";
        cin >> id;

        for(auto it = products.begin(); it != products.end(); ++it)
        {
            if(it->id == id)
            {
                products.erase(it);
                cout << "Deleted successfully!\n";
                return;
            }
        }

        cout << "Product not found.\n";
    }

    // 搜索商品
    void searchProduct()
    {
        int id;

        cout << "\nSearch Product ID: ";
        cin >> id;

        for(auto &p : products)
        {
            if(p.id == id)
            {
                cout << "\nFound!\n";

                cout << "ID: " << p.id << endl;
                cout << "Name: " << p.name << endl;
                cout << "Price: " << p.price << endl;
                cout << "Quantity: " << p.quantity << endl;

                return;
            }
        }

        cout << "Product not found.\n";
    }

    // 修改商品
    void editProduct()
    {
        int id;

        cout << "\nEnter Product ID: ";
        cin >> id;

        for(auto &p : products)
        {
            if(p.id == id)
            {
                cout << "New Name: ";
                cin >> p.name;

                cout << "New Price: ";
                cin >> p.price;

                cout << "New Quantity: ";
                cin >> p.quantity;

                cout << "Updated successfully!\n";
                return;
            }
        }

        cout << "Product not found.\n";
    }

    // 结算
    void checkout()
    {
        double sum = 0;

        for(auto &p : products)
        {
            sum += p.totalPrice();
        }

        cout << "\n=============================\n";
        cout << "Total Amount : " << sum << endl;
        cout << "=============================\n";
    }

    // 保存
    void save()
    {
        ofstream fout("products.txt");

        for(auto &p : products)
        {
            fout << p.id << " "
                 << p.name << " "
                 << p.price << " "
                 << p.quantity << endl;
        }

        fout.close();
    }

    // 读取
    void load()
    {
        ifstream fin("products.txt");

        if(!fin)
            return;

        Product p;

        while(fin >> p.id >> p.name >> p.price >> p.quantity)
        {
            products.push_back(p);
        }

        fin.close();
    }
};

#endif