// Given a string s, partition s such that every substring of the partition is a palindrome. 
// Return all possible palindrome partitioning of s.
// Example 1:

// Input: s = "aab"
// Output: [["a","a","b"],["aa","b"]]

#include <iostream>
#include <vector>
using namespace std;


void genSubSet(vector<string> &result, string ds, string s, int index, int n)
{
    if (index >= n)
    {
        if(equal(ds.begin(), ds.begin() + ds.size() / 2, ds.rbegin()))
            result.push_back(ds);
        return;
    }
    ds.push_back(s[index]);
    genSubSet(result, ds, s, index + 1, n);
    ds.pop_back();
    genSubSet(result, ds, s, index + 1, n);
    return;
}


int main(){
    string s="aab";
    vector<string> result;
    string ds;
    genSubSet(result, ds,s,0, s.size());
    for(string i:result){
        cout<<i<<" ";
    }
    return 0;
}