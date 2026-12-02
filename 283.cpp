#include <iostream>
#include <vector>

using namespace std;

void moveZeroes(vector<int> &nums)
{
    int i = 0;
    int j = 0;
    while (j < nums.size())
    {
        if (nums[i] == 0)
        {
            if (nums.size() - 1 == i)
                break;
            i++;
            continue;
        }
        if(i<j){
            i++;
            continue;
        }
        if (nums[j] == 0)
        {
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
        }
        j++;
    }
}

int main()
{
    vector<int> nums = {1, 0, 1};
    moveZeroes(nums);
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << " ";
    }
    return 0;
}