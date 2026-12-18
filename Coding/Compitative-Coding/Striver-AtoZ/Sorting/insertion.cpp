// Given an array of integers called nums, sort the array in non-decreasing order using the insertion sort 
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
void insertionSort(vector<int>& nums) {
 
        int n=nums.size();
        for(int i=0;i<n;i++){
            int temp=nums[i];
            int j=i-1;
            for(;j>=0;j--){
                if(temp<nums[j])
                    nums[j+1]=nums[j];
                else{
                    nums[j+1]=temp;
                    break;
                }
            }
            if(j==-1)
                nums[0]=temp;
        }
    }
int main(){
    vector<int> nums={7, 4, 1, 5, 3};
    insertionSort(nums);
    return 0;
}