// Given a valid parentheses string s, return the nesting depth of s. 
// The nesting depth is the maximum number of nested parentheses.

// Example 1:
// Input: s = "(1+(2*3)+((8)/4))+1"
// Output: 3

// Explanation:
// Digit 8 is inside of 3 nested parentheses in the string.

#include <iostream>
#include <string>
using namespace std;

int Optimal(string s){
    int count=0,maxcount=0;
    for(char i:s){
        if(i=='('){
            count++;
        }else if(i==')'){
            count--;
        }
        if(count>maxcount){
            maxcount=count;
        }
    }
    return maxcount;
}

int main(){
    string s="((1)+((2))+(((3))))";
    int  result=Optimal(s);
    cout<<result;
    return 0;
}