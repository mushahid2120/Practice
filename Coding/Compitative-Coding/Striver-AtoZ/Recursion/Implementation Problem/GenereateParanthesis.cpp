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

void genPar(set<string> &result, string ds, vector<char> &allstr, int index, int n)
{
    if (index >= n)
    {
        if (ds.size() % 2 == 0)
        {
            int counter = 0;
            for (char c : ds)
            {
                if (c == '(')
                    counter++;
                else
                    counter--;
                if(counter<0)
                    break;
            }
            if (counter == 0)
                result.insert(ds);
        }
        return;
    }
    ds += allstr[index];
    genPar(result, ds, allstr, index + 1, n);
    ds.pop_back();
    genPar(result, ds, allstr, index + 1, n);
    return;
}

int main()
{
    int n = 4;
    vector<char> allchar;
    for(int i=0;i<n;i++){
        allchar.push_back('(');
        allchar.push_back(')');
    }
    // allchar.insert(allchar.end(), n, "()");
    // allchar.insert(allchar.end(), n, ')');
    set<string> result;
    string ds = "";
    genPar(result, ds, allchar, 0, n * 2);
    for (string s : result)
    {
        cout << s << " ";
    }
    return 0;
}