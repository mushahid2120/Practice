// Given an array of integers called nums,sort the array in non-decreasing order using
// the bubble sort algorithm and return the sorted array.

// A sorted array in non-decreasing order is an array where each element is greater than or
// equal to all preceding elements in the array.

// Example 1:
// Input: nums = [7, 4, 1, 5, 3]

// Output: [1, 3, 4, 5, 7]
// Explanation: 1 <= 3 <= 4 <= 5 <= 7.
// Thus the array is sorted in non-decreasing order.

#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> &nums)
{
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (nums[j] > nums[j + 1])
            {
                swap(nums[j], nums[j + 1]);
            }
        }
    }
}
int main()
{
    vector<int> nums={7, 4, 1, 5, 3};
    bubbleSort(nums);
    return 0;
}