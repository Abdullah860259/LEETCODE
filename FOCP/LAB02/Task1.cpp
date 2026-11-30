#include <iostream>

using namespace std;


//function to print a section of asterisks additionally the cursor is moved to the next tab position;
int printSingleSection()
{
    cout << "********        ";
    return 0;
}

int main()
{   
    cout<<"\n\n\n";
    printSingleSection();
    printSingleSection();
    printSingleSection();
    printSingleSection();
    cout << "\n\n      ";
    printSingleSection();
    printSingleSection();
    printSingleSection();
    printSingleSection();
    cout << "\n\n";
    printSingleSection();
    printSingleSection();
    printSingleSection();
    printSingleSection();
    cout<<"\n\n\n";
    return 0;
}
