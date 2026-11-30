#include <iostream>
using namespace std;

int main()
{
    int annualSales;
    float bonus;
    cout << "Enter annual sales: ";
    cin >> annualSales;
    if (annualSales > 15000)
    {
        bonus = annualSales * 0.02; // Apply 2% discount for annual sales greater than 15000
        cout << "Annual sales are above the threshold." << endl;
        cout << "Bonus applied: $" << bonus << endl;
    }
    else
    {
        bonus = annualSales * 0.015; // Apply 1.5% discount for annual sales less than or equal to 15000
        cout << "Annual sales are below the threshold." << endl;
        cout << "Bonus applied: $" << bonus << endl;
    }

    return 0;
}