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
#include<set>
#include <algorithm>
#include <numeric>
using namespace std;
void BetterGenSubSet(set<vector<int>> &result, vector<int> ds, vector<int> &arr, int index, int target)
{
    cout<<index<<"__"<<target<<endl;
    if (target == 0 )
    {
        sort(ds.begin(),ds.end());
        result.insert(ds);
        
        return;
    }
    for (int i = index; i < arr.size(); i++)
    {
        if (arr[i] > target )
            break;
        ds.push_back(arr[i]);
        BetterGenSubSet(result, ds, arr, i+1, target - arr[i]);
        ds.pop_back();
    }
}
int main()
{
    vector<int> arr = {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};
    int target = 30;
    if(accumulate(arr.begin(),arr.end(),0)<target){
        cout<<" empty";
        return 0;
    }
    sort(arr.begin(),arr.end());
    set<vector<int>> result;
    vector<int> ds;
    BetterGenSubSet(result, ds, arr, 0, target);
    // vector<vector<int>> newResult(result.begin(),result.end());
    for (auto v : vector<vector<int>>(result.begin(),result.end()))
    {
        for (int i : v)
        {
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}