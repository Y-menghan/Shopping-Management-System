#include <iostream>
#include "ProductManager.h"

using namespace std;

void showMenu()
{
    cout << "\n=============================================\n";
    cout << "       Shopping Management System\n";
    cout << "=============================================\n";
    cout << "1. Add Product\n";
    cout << "2. View Products\n";
    cout << "3. Delete Product\n";
    cout << "4. Search Product\n";
    cout << "5. Edit Product\n";
    cout << "6. Checkout\n";
    cout << "7. Save Products\n";
    cout << "0. Exit\n";
    cout << "=============================================\n";
    cout << "Choose: ";
}

int main()
{
    ProductManager manager;
    manager.load();     // 启动时自动读取数据

    int choice;

    while (true)
    {
        showMenu();

        cin >> choice;

        switch (choice)
        {
        case 1:
            manager.addProduct();
            break;

        case 2:
            manager.viewProducts();
            break;

        case 3:
            manager.deleteProduct();
            break;

        case 4:
            manager.searchProduct();
            break;

        case 5:
            manager.editProduct();
            break;

        case 6:
            manager.checkout();
            break;

        case 7:
            manager.save();
            cout << "\nProducts saved successfully!\n";
            break;

        case 0:
            manager.save();    // 退出前自动保存
            cout << "\nThank you for using Shopping Management System!\n";
            return 0;

        default:
            cout << "\nInvalid choice!\n";
        }
    }

    return 0;
}