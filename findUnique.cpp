#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> nums = {4, 3, 2, 7, 8, 2, 3, 1};
    vector<int> disapp;
    for (int i = 0; i < nums.size(); i++)
    {
        int a = (nums[i] < 0) ? -nums[i] : nums[i];
        if (nums[a - 1] > 0)
        {
            int temp = nums[a - 1];
            nums[a - 1] = -temp;
        }
    }
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] > 0)
        {
            disapp.push_back(i + 1);
        }
    }
    cout << disapp[0] << endl;
    cout << disapp[1] << endl;
    // return disapp;
}