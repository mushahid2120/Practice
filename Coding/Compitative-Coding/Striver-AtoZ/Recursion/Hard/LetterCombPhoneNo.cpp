// Given a string consisting of digits from 2 to 9 (inclusive). 
// Return all possible letter combinations that the number can represent.
// Mapping of digits to letters is given in first example.

// Example 1:
// Input : digits = "34"

// Output : [ "dg", "dh", "di", "eg", "eh", "ei", "fg", "fh", "fi" ]
// Explanation : The 3 is mapped with "def" and 4 is mapped with "ghi".
// So all possible combination by replacing the digits with characters are shown in output.




#include <iostream>
#include <vector>
using namespace std;

void generateSeq(vector<string>&result,vector<string>&dialpad,string st,string digits,int index){
    if(st.size()>=digits.size() || index>=digits.size()){
        if(st.size()==digits.size())
            result.push_back(st);
        return;
    }
    
    for(auto s:dialpad[digits[index]-'0']){
        generateSeq(result,dialpad,st+s,digits,index+1);
    }
}


int main(){
    vector<string> DialPad={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    string digits="23";
    vector<string> result;
    generateSeq(result,DialPad,"",digits,0);
    for(auto i:result){
        cout<<i<<" ";
    }
    return 0;
}