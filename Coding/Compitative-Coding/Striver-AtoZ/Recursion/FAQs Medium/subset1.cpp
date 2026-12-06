// Given an integer array nums of unique elements, return all possible subsets (the power set).

// The solution set must not contain duplicate subsets. Return the solution in any order.

// Example 1:

// Input: nums = [1,2,3]
// Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]

#include <iostream>
#include <vector>
using namespace std;

void genSubSet(vector<vector<int>> &result, vector<int> ds, vector<int> &arr, int index, int n)
{
    if (index >= n)
    {
        result.push_back(ds);
        return;
    }
    ds.push_back(arr[index]);
    genSubSet(result, ds, arr, index + 1, n);
    ds.pop_back();
    genSubSet(result, ds, arr, index + 1, n);
    return;
}

int main()
{
    vector<vector<int>> result;
    vector<int> arr = {1,2,3};
    vector<int> ds;
    genSubSet(result, ds, arr, 0, arr.size());
    for(auto arr:result){
        for(int i:arr){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}