// Given an integer n, return all binary strings of length n that do not contain consecutive 1s. 
// Return the result in lexicographically increasing order.

// A binary string is a string consisting only of characters '0' and '1'.

// Example 1:
// Input: n = 3

// Output: ["000", "001", "010", "100", "101"]

// Explanation: All strings are of length 3 and do not contain consecutive 1s.

#include <iostream>
#include <vector>
using namespace std;

void generateBinaries(vector<string>& result,string st,int n,bool isOne){
    if(st.size()==n){
        result.push_back(st);
        return ;
    }
    if(!isOne){          //is One telling weather the previous element is the 1 or not 
        generateBinaries(result,st+"1",n,true);
    }
    generateBinaries(result,st+"0",n,false);
}

int main(){
    int n=5;
    vector<string> result;
    generateBinaries(result,"",n,false);
    for(auto s:result){
        cout<<s<<" ";
    }
    return 0;
}