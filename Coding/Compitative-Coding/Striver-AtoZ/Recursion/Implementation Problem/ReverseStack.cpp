// You are given a stack of integers. Your task is to reverse the stack using recursion.
// You may only use standard stack operations (push, pop, top/peek, isEmpty).
// You are not allowed to use any loop constructs or additional data structures like arrays or queues.

// Your solution must modify the input stack in-place to reverse the order of its elements.

// Example 1:
// Input: stack = [4, 1, 3, 2]

// Output: [2, 3, 1, 4]

#include <iostream>
#include <stack>
using namespace std;

void reverseArr(stack<int> &st, stack<int> &ans)
{
    if (st.empty()){
        return;
    }
    ans.push(st.top());
    st.pop();
    reverseArr(st,ans);
}

int main()
{
    stack<int> st({4, 1, 3, 2});
    stack<int> ans;
    reverseArr(st,ans);
    st=ans;
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop(); 
    }

}
