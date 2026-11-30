#include <iostream>
#include <bitset>

using namespace std;

// First Rule of Programming: Never Trust on User's Input

int getInput()
{
    while (true)
    {
        int num;
        cin >> num;
        if (num <= 255 && num >= 0)
        {
            break;
            return num;
        }
            else
        {
            cout << "Invalid input. Please enter a number between 0 and 255: ";
        }
    }
}

int main()
{
    // declare variables
    uint8_t a = 0, b = 0;
    cout << endl <<endl;

    cout << "Enter the first number: ";
    a = getInput();

    cout << "Enter the second number: ";
    b = getInput();
    cout << endl <<endl;
    // Applying bitwise AND operation
    int andResult = a & b;
    cout << "The result of the bitwise AND operation is: " << andResult << endl;
    cout << "The result of the bitwise AND operation in binary is: " << bitset<8>(andResult) << endl << endl;

    // Applying bitwise OR operation
    int orResult = a | b;
    cout << "The result of the bitwise OR operation is: " << orResult << endl;
    cout << "The result of the bitwise OR operation in binary is: " << bitset<8>(orResult) << endl << endl;

    // Applying bitwise XOR operation
    int xorResult = a ^ b;
    cout << "The result of the bitwise XOR operation is: " << xorResult << endl;
    cout << "The result of the bitwise XOR operation in binary is: " << bitset<8>(xorResult) << endl << endl;

    // Applying Left Shift operation of value 2;
    int leftShiftResult = a << 2;
    cout << "The result of the left shift operation is: " << leftShiftResult << endl;
    cout << "The result of the left shift operation in binary is: " << bitset<8>(leftShiftResult) << endl << endl;

    // Applying Right Shift operation of value 3;
    int rightShiftResult = a >> 3;
    cout << "The result of the right shift operation is: " << rightShiftResult << endl;
    cout << "The result of the right shift operation in binary is: " << bitset<8>(rightShiftResult) << endl << endl;



    return 0;
}