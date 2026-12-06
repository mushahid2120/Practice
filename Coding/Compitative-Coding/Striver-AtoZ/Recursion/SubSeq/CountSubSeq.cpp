// Given an array nums and an integer k.
// Return the number of non-empty subsequences of nums such that
//  the sum of all elements in the subsequence is equal to k.

// Example 1:
// Input : nums = [4, 9, 2, 5, 1] , k = 10

// Output : 2

// Explanation : The possible subsets with sum k are [9, 1] , [4, 5, 1].

#include <iostream>
#include <vector>
using namespace std;

int checkSeq(vector<int>& nums,int k,int index,int n,int sum){
    if(index>=n){
        if(sum==k)
            return 1;
        return 0;
    }
    sum+=nums[index];
    int left=checkSeq(nums,k,index+1,n,sum);
    sum-=nums[index];
    int right=checkSeq(nums,k,index+1,n,sum);
    return left+right;
}

int main(){
    vector<int> nums={4, 2, 10, 5, 1, 3};
    int k=5,index=0,n=nums.size(),sum=0;
    cout<<checkSeq(nums,k,index,n,sum);
    return 0;
}