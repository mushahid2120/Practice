// Given an array of integers nums,
// sort the array in non-decreasing order using the selection sort algorithm
// and return the sorted array.

// A sorted array in non-decreasing order is an array where each element is greater than
// or equal to all previous elements in the array.

// Example 1:
// Input: nums = [7, 4, 1, 5, 3]

// Output: [1, 3, 4, 5, 7]
// Explanation: 1 <= 3 <= 4 <= 5 <= 7.
// Thus the array is sorted in non-decreasing order.

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void selectionSort(vector<int> &nums)
{

    int min = INT_MAX, minIndex, n = nums.size();
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            if (min > nums[j])
            {
                min = nums[j];
                minIndex = j;
            }
        }
        swap(nums[i], nums[minIndex]);
        min = INT_MAX;
        minIndex = -1;
    }
}

int main()
{
    vector<int> arr = {7, 4, 1, 5, 3};
    selectionSort(arr);
    for (int i : arr)
    {
        cout << i << " ";
    }
    return 0;
}