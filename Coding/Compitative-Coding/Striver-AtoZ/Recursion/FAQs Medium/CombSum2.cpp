// Given a collection of candidate numbers (candidates) and a target number (target),
// find all unique combinations in candidates where the candidate numbers sum to target.

// Each number in candidates may only be used once in the combination.

// Note: The solution set must not contain duplicate combinations.

// Example 1:

// Input: candidates = [10,1,2,7,6,1,5], target = 8
// Output:
// [[1,1,6],[1,2,5],[1,7],[2,6]]

#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <numeric>
using namespace std;
void BetterGenSubSet(set<vector<int>> &result, vector<int> ds, vector<int> &arr, int index, int target)
{
    if (index >= arr.size() || target==0)
    {
        // cout << index<<"--"<<target<<" ";
        if (target == 0)
        cout<<endl;
            result.insert(ds);
        return;
    }
    if (target >= arr[index]) //checking the element is the valid choice or not
    {
        ds.push_back(arr[index]);
        BetterGenSubSet(result, ds, arr, index + 1, target - arr[index]);
        ds.pop_back();
    }
    bool flag=false;
    while (index < arr.size() && index > 0 && arr[index] == arr[index - 1])  // Skipping the same element 
    {
        index++;
        flag=true;
    }             
    if(!flag) 
    index++;                                  
    BetterGenSubSet(result, ds, arr, index, target);
}
int main()
{
    // vector<int> arr = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    vector<int> arr = {1, 1, 1, 2, 2};
    int target =  4;
    if (accumulate(arr.begin(), arr.end(), 0) < target)
    {
        cout << " empty";
        return 0;
    }
    sort(arr.begin(), arr.end());
    set<vector<int>> result;
    vector<int> ds;
    BetterGenSubSet(result, ds, arr, 0, target);
    // vector<vector<int>> newResult(result.begin(),result.end());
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