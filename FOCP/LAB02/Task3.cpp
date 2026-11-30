// Task 3: Investigate memory requirements of fundamental data types
// and apply them to a simple account-record scenario.

#include <iostream>
using namespace std;


int main() {
    // ---- Step 1 & 2: Declare a variable of each fundamental type
    // and report its size using sizeof() ----
    int    sampleInt    = 0;
    float  sampleFloat  = 0.0f;
    double sampleDouble = 0.0;
    char   sampleChar   = ' ';
    bool   sampleBool   = false;


    cout << "Size of int: " << sizeof(sampleInt)    << " bytes" << endl;
    cout << "Size of float: " << sizeof(sampleFloat)  << " bytes" << endl;
    cout << "Size of double: " << sizeof(sampleDouble) << " bytes" << endl;
    cout << "Size of char: " << sizeof(sampleChar)   << " bytes" << endl;
    cout << "Size of bool: " << sizeof(sampleBool)   << " bytes" << endl;
    cout << endl;

    // ---- Step 3: Define the fields of a single account record ----
    // Account number   -> int
    // Transaction amount -> float
    // Account status   -> char
    // Active status    -> bool
    int   accountNumber     = 0;
    float transactionAmount = 0.0f;
    char  accountStatus     = 'A';
    bool  isActive          = true;

    // Size of ONE account record = sum of the sizes of its individual fields.
    // Using sizeof() on each field (rather than guessing) accounts for the
    // actual size the compiler/platform assigns to each type.
    size_t recordSize = sizeof(accountNumber) + sizeof(transactionAmount) +
                         sizeof(accountStatus) + sizeof(isActive);

    cout << "Account Record Layout" << endl;
    cout << "Account number (int): " << sizeof(accountNumber)     << " bytes" << endl;
    cout << "Transaction amount (float): " << sizeof(transactionAmount) << " bytes" << endl;
    cout << "Account status (char): " << sizeof(accountStatus)     << " bytes" << endl;
    cout << "Active status (bool): " << sizeof(isActive)          << " bytes" << endl;
    cout << "Total size of ONE account record is " << recordSize << " bytes" << endl;
    cout << endl;

    // ---- Step 4: Ask the user how many records to store, then calculate
    // the total memory required for all of them ----
    int numberOfRecords;
    cout << "Enter the number of account records: ";
    cin >> numberOfRecords;

    // Total memory = (size of one record) * (number of records)
    unsigned long totalMemory =
        static_cast<unsigned long>(recordSize) * numberOfRecords;

    cout << "Size of one record        : " << recordSize << " bytes" << endl;
    cout << "Total memory required     : " << totalMemory << " bytes" << endl;

    return 0;
}
