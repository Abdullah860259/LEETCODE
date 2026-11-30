#include <iostream>

using namespace std;

int main()
{
    int arr[6] = {3, 5, 5, 6, 6, 8};
    int newArr[6] = {0};
    int j = 0;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] == arr[i + 1])
        {
            continue;
        }
        else
        {
            newArr[j] = arr[i];
            j++;
        }
    }

    return 0;
}