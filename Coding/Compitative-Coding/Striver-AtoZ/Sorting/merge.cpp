// Given an array of integers, nums,sort the array in non-decreasing order using the merge sort algorithm.
// Return the sorted array.

// A sorted array in non-decreasing order is one in which each element is either greater than or
// equal to all the elements to its left in the array.

// Example 1:
// Input: nums = [7, 4, 1, 5, 3]

// Output: [1, 3, 4, 5, 7]
// Explanation: 1 <= 3 <= 4 <= 5 <= 7.
// Thus the array is sorted in non-decreasing order.

#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &nums, int low, int mid, int high)
{
    vector<int> temp;
    int left = low;
    int right = mid + 1;
    while (left <= mid && right <= high)
    {
        if (nums[left] < nums[right])
        {
            temp.push_back(nums[left]);
            left++;
        }
        else if (nums[left] > nums[right])
        {
            temp.push_back(nums[right]);
            right++;
        }
        else
        {
            temp.push_back(nums[left]);
            temp.push_back(nums[right]);
            right++;
            left++;
        }
    }
    while(left<=mid){
        temp.push_back(nums[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(nums[right]);
        right++;
    }

    for(int i=0;i<temp.size();i++){
        nums[low]=temp[i];
        low++;
    }
}

void mergeSorting(vector<int> &nums, int low, int high)
{   
if (low >= high)
    {
        return;
    }
    int mid = (low + high) / 2;
    mergeSorting(nums, low, mid);
    mergeSorting(nums, mid + 1, high);
    merge(nums, low, mid, high);
}

int main()
{
    vector<int> nums = {7, 4, 1, 5, 3};//{9,5,15,20,2,6,14,24};//
    int n = nums.size();
    mergeSorting(nums, 0, n - 1);
    // merge(nums,0,3,7);
    for (int i : nums)
    {
        cout << i << " ";
    }
    return 0;
}