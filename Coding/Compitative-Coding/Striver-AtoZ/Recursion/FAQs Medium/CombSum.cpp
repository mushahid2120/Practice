// Given an array of distinct integers candidates and a target integer target,
// return a list of all unique combinations of candidates where the chosen numbers sum to target.
// You may return the combinations in any order.

// The same number may be chosen from candidates an unlimited number of times.
// Two combinations are unique if the frequency of at least one of the chosen numbers is different.

// The test cases are generated such that the number of unique combinations
// that sum up to target is less than 150 combinations for the given input.
// Example 1:

// Input: candidates = [2,3,6,7], target = 7
// Output: [[2,2,3],[7]]
// Explanation:
// 2 and 3 are candidates, and 2 + 2 + 3 = 7. Note that 2 can be used multiple times.
// 7 is a candidate, and 7 = 7.
// These are the only two combinations.

#include <iostream>
#include <vector>
using namespace std;

void genSubSet(vector<vector<int>> &result, vector<int> ds, vector<int> &arr, int index, int n, int target, int sum)
{
    if (sum>=target || index>=arr.size()){
        if(sum==target){
            result.push_back(ds);
        }
        return;
    }
    ds.push_back(arr[index]);
    genSubSet(result,ds,arr,index,n,target,sum+arr[index]);
    ds.pop_back();
    genSubSet(result,ds,arr,index+1,n,target,sum);
}

void BetterGenSubSet(vector<vector<int>> &result,vector<int>ds,vector<int> &arr,int index,int target){
    if(target==0){
        result.push_back(ds);
        return ;
    }
    for(int i=index;i<arr.size();i++){
        if(arr[i]>target)
         continue;;
        ds.push_back(arr[i]);   //select it
        BetterGenSubSet(result,ds,arr,i,target-arr[i]);
        ds.pop_back();  // skip it
    }
}

int main()
{
    vector<int> arr = {2, 3, 6, 7};
    vector<vector<int>> result;
    vector<int> ds;
    int target = 9, sum = 0;
    // genSubSet(result, ds, arr, 0, arr.size(), target, sum);
    BetterGenSubSet(result,ds,arr,0,target);
    for (auto v : result)
    {
        for (int i : v)
        {
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}