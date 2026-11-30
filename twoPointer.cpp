#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> arr = {1};
    int arr1[] = {1, 4, 6, 9, 10, 20};
    int arr2[] = {2, 6, 9, 10, 15};
    int one = 6;
    int two = 5;
    int i = 0, j = 0;
    while (i < one && j < two)
    {
        if (arr1[i] < arr2[j])
            i++;
        else if (arr2[j] < arr1[i])
            j++;
        else if (arr1[i] == arr2[j])
        {
            int a = arr1[i];
            arr.push_back(a);
            i++;
            j++;
        }
    }
    cout << arr[1] << endl;
    cout << arr[0] << endl;
    cout << arr[2] << endl;
    cout << arr[3] << endl;
    
    return 0;
}