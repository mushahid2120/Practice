// Given an array of integers called nums, sort the array in non-decreasing order using the quick sort 
// algorithm and return the sorted array.

// A sorted array in non-decreasing order is an array where each element is greater than or equal to all 
// preceding elements in the array.

// Example 1:
// Input: nums = [7, 4, 1, 5, 3]

// Output: [1, 3, 4, 5, 7]
// Explanation: 1 <= 3 <= 4 <= 5 <= 7.
// Thus the array is sorted in non-decreasing order.

#include <iostream>
#include <vector>
using namespace std;

int makeParition(vector<int>&nums,int low,int high){
    int pivot=low;
    low=low+1;
    while(low<=high){
        while(low<=high && nums[pivot]>=nums[low]) low++;
        while(low<=high && nums[pivot]<nums[high]) high--;
        if(low<high)
            swap(nums[low],nums[high]);
    }
    swap(nums[pivot],nums[high]);
    return high;
}

void quickSorting(vector<int>&nums,int low,int high){
    if(low>=high) return;
    int pivot=makeParition(nums,low,high);
    quickSorting(nums,low,pivot-1);
    quickSorting(nums,pivot+1,high);
}

int main(){
    vector<int> nums={9,5,15,20,2,6,3};
    int n=nums.size();
    quickSorting(nums,0,n-1);
    for(int i:nums){
        cout<<i<<" ";
    }
    return 0;
}