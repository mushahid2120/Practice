// Given a string num that contains only digits and an integer target, 
// return all possibilities to insert the binary operators '+', '-', and/or '*' between 
// the digits of num so that the resultant expression evaluates to the target value.

// Note that operands in the returned expressions should not contain leading zeros.

// Note that a number can contain multiple digits.

 

// Example 1:

// Input: num = "123", target = 6
// Output: ["1*2*3","1+2+3"]
// Explanation: Both "1*2*3" and "1+2+3" evaluate to 6.

#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

long long int calExp(string st){
    long long total=st[0]-'0';
    for(int i=1;i<st.size();i++){
        if(st[i]=='+')  total+=st[i+1]-'0';
        else if(st[i]=='-') total-=st[i+1]-'0';
        else if(st[i]=='*'){
            if(i-2<0 || st[i-2]=='+') {
                total-=st[i-1]-'0';
                total+=(st[i-1]-'0')*(st[i+1]-'0');
            }else if(st[i-2]=='-'){
                total+=st[i-1]-'0';
                total-=(st[i-1]-'0')*(st[i+1]-'0');
            }
        }
        cout<<endl;
        i++;
    }
    return total;
}

void addExp(string&num,int target,vector<string>&result,string st,int index){
    if(index>=st.size()){
        if(calExp(st)==target){
            result.push_back(st);
        }
        return ;
    }
    addExp(num,target,result,st+"+"+num[index],index+1);
    addExp(num,target,result,st+"-"+num[index],index+1);
    addExp(num,target,result,st+"*"+num[index],index+1);
    
}

int main(){
    cout<<calExp("4+5*6*2-1");
}