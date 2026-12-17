#include <iostream>
using namespace std;

void twoSum(int nums[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                cout << "[" << i << "," << j << "]" << endl;
                return; // stop after finding the first pair
            }
        }
    }
}

int main()
{
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int n = sizeof(nums) / sizeof(nums[0]);

    twoSum(nums, n, target);

    cout << n << endl;
    cout << sizeof(nums) << endl;
    cout << sizeof(nums[3]) << endl;

    return 0;
}
