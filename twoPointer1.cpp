#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1, 0, 0, 1, 1, 0, 0, 0, 1};
    int i = 0;
    int j = 8;
    while (j > i)
    {
        if (arr[i] == 0)
        {
            i++;
            continue;
        }
        if (arr[j] == 1)
        {
            j--;
            continue;
        }
        if (arr[i] == 1 && arr[j] == 0)
        {
            swap(arr[i], arr[j]);
            i++;
            j++;
        }
    }
    for (int i = 0; i < 9; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}