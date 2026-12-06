// Find all valid combinations of k numbers that sum up to n such that the following conditions are true:

// Only numbers 1 through 9 are used.
// Each number is used at most once.
// Return a list of all possible valid combinations. The list must not contain the same combination twice, and the combinations may be returned in any order.

// Example 1:

// Input: k = 3, n = 7
// Output: [[1,2,4]]
// Explanation:
// 1 + 2 + 4 = 7
// There are no other valid combinations.

#include <iostream>
#include <vector>
using namespace std;

void generateSeq(vector<vector<int>> &result, vector<int> ds, int n, int k, int target)
{
    // for(auto i:ds){
    //     cout<<i<<" ";
    // }
    // cout<<"--"<<target<<endl;
    if (target == 0)
    {
        if(ds.size()==k)
            result.push_back(ds);
        return;
    }
    if (n < 10)
    {
        if (target >= n)
        {
            ds.push_back(n);
            generateSeq(result, ds, n + 1, k, target - n);
            ds.pop_back();
            generateSeq(result, ds, n + 1, k, target);
        }
    }
}

int main()
{
    int k=3,target=9;
    vector<vector<int>> result;
    vector<int> ds;
    generateSeq(result,ds,1,k,target);
    for(auto v:result){
        for(int i:v){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}