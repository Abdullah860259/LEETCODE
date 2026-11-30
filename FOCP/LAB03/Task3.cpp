#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int productNo, quantity;
    float price, totalPrice;

    cout << left << setw(15) << "Product No." << "Price" << endl;
    cout << "---------------------" << endl;
    cout << left << setw(15) << 1 << "$2.98" << endl;
    cout << left << setw(15) << 2 << "$4.50" << endl;
    cout << left << setw(15) << 3 << "$9.98" << endl;
    cout << left << setw(15) << 4 << "$4.49" << endl;
    cout << left << setw(15) << 5 << "$6.87" << endl;
    cout << endl;

    cout << "Enter product number (1-5): ";
    cin >> productNo;
    cout << "Enter quantity: ";
    cin >> quantity;
    switch (productNo)
    {
    case 1:
        price = 2.98;
        break;
    case 2:
        price = 4.50;
        break;
    case 3:
        price = 9.98;
        break;
    case 4:
        price = 4.49;
        break;
    case 5:
        price = 6.87;
        break;
    }
    totalPrice = price * quantity;
    if (quantity > 5)
    {
        totalPrice = totalPrice * 0.9; // Apply 10% discount for quantity greater than 5
    }
    cout << "Total price: $" << totalPrice << endl;
    return 0;
}