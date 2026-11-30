#include <iostream>
#include <vector>

using namespace std;

int findMaxConsecutiveOnes(vector<int> &nums)
{
    size_t length = nums.size();
    size_t largestCounter = 0;
    size_t counter = 0;
    for (size_t i = 0; i < length; i++)
    {
        if (nums[i] == 0)
        {
            if (largestCounter < counter)
                largestCounter = counter;
            counter = 0;
        }
        else
            counter++;
    }
    if (largestCounter < counter)
        largestCounter = counter;
    cout << largestCounter << endl;
    return counter;
}

int main()
{
    vector<int> nums = {
        1,
        1,
        0,
        1,
        1,
        1,
        1,
        1,
        0,
        1,
    };
    findMaxConsecutiveOnes(nums);
    return 0;
}