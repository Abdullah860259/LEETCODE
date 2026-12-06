#include <iostream>
#include <vector>

using namespace std;

int removeElement(vector<int> &nums, int val)
{
    int counter = nums.size();
    int j = 0;
    for (int i = 0; i < nums.size() && j < nums.size();)
    {
        if (nums[j] != val)
        {
            j++;
            continue;
        }
        if (nums[i] != val && i > j)
        {
            int temp = nums[j];
            nums[j] = nums[i];
            nums[i] = temp;
        }

        i++;
    }
    for (int i = nums.size() - 1; i >= 0; i--)
    {
        if (nums[i] != val)
        {
            break;
        }
        counter--;
    }
    return counter;
}

int main()
{
    vector<int> nums = {0, 1, 2, 2, 3, 0, 4, 2};
    int val = 2;
    int k = removeElement(nums, val);
    cout << k << "K" << endl;
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << endl;
    }
    return 0;
}