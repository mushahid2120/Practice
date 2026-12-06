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

void checkSeq(vector<string>& result,int index,int n,string st){
    if(index>=n){
        result.push_back(st);
    }
    st+=nums[index];
    if(checkSeq(nums,k,index+1,n,sum)==true)
        return true;
    sum-=nums[index];
    if(checkSeq(nums,k,index+1,n,sum)==true)
        return true;
    return false;
}

int main(){
    vector<string> result;
    int index=0,n=5;
    string st="";
    cout<<checkSeq(result,index,n,st);
    return 0;
}