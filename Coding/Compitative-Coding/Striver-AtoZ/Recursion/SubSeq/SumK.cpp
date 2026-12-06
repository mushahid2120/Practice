// Given an array nums and an integer k. 
// Return true if there exist subsequences such that 
// the sum of all elements in subsequences is equal to k else false.

// Example 1:
// Input : nums = [1, 2, 3, 4, 5] , k = 8

// Output : Yes

// Explanation : The subsequences like [1, 2, 5] , [1, 3, 4] , [3, 5] sum up to 8.

#include <iostream>
#include <vector>
using namespace std;

bool checkSeq(vector<int>& nums,int k,int index,int n,int sum){
    if(index>=n){
        if(sum==k)
            return true;
        return false;
    }
    sum+=nums[index];
    if(checkSeq(nums,k,index+1,n,sum)==true)
        return true;
    sum-=nums[index];
    if(checkSeq(nums,k,index+1,n,sum)==true)
        return true;
    return false;
}

int main(){
    vector<int> nums={4, 3, 9, 2};
    int k=5,index=0,n=nums.size(),sum=0;
    cout<<checkSeq(nums,k,index,n,sum);
    return 0;
}