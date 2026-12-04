// Given a string s, return the longest palindromic substring in s.

// Example 1:

// Input: s = "babad"
// Output: "bab"
// Explanation: "aba" is also a valid answer.

#include <iostream>
#include <string>
using namespace std;

bool checkPal(string s,int low,int high){
    while(low<high){
        if(s[low]!=s[high])
            return false;
        low++;
        high--;
    }
    return true;
}


string BruteForce(string s){
    int n=s.size();
    int maxCount=0,start=0;
    for(int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            if(checkPal(s,i,j)){
                if(maxCount<j-i+1){
                    maxCount=j-i+1;
                    start=i;
                }
            }
        }
    }
    
    return s.substr(start,maxCount);
}

int main(){
    string s="forgeeksskeegfor";
    string result=BruteForce(s);
    cout<<result;
    return 0;
}