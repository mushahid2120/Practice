// Given n pairs of parentheses, write a function to generate all
// combinations of well-formed parentheses.

// Example 1:

// Input: n = 3
// Output: ["((()))","(()())","(())()","()(())","()()()"]
// Example 2:

// Input: n = 1
// Output: ["()"]

#include <iostream>
#include <vector>
#include <set>
using namespace std;

void genPar(vector<string> &result, string ds, int open, int n)
{
    if(ds.size()==n*2){
        result.push_back(ds);
        return;
    }
    if(open<n){
        genPar(result,ds+'(',open+1,n);
    }
    if(ds.size()-open<open){
        genPar(result,ds+")",open,n);
    }
}

int main()
{
    int n = 6;
    vector<string> result;
    string ds = "";
    genPar(result, ds, 0, n);
    for (string s : result)
    {
        cout << s << " ";
    }
    return 0;
}