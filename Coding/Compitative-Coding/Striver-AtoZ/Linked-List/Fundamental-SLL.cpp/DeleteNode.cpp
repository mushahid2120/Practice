// There is a singly-linked list head and we want to delete a node node in it.
// You are given the node to be deleted node.
// You will not be given access to the first node of head.

// All the values of the linked list are unique,
// and it is guaranteed that the given node node is not the last node in the linked list.

// Delete the given node. Note that by deleting the node, we do not mean removing it from memory.
// We mean:

// The value of the given node should not exist in the linked list.
// The number of nodes in the linked list should decrease by one.
// All the values before node should be in the same order.
// All the values after node should be in the same order.
// Custom testing:

// For the input, you should provide the entire linked list head and the node to be given node. node should not be the last node of the list and should be an actual node in the list.
// We will build the linked list and pass the node to your function.
// The output will be the entire list after calling your function.

// Input: head = [4,5,1,9], node = 5
// Output: [4,1,9]
// Explanation: You are given the second node with value 5,
//                 the linked list should become 4 -> 1 -> 9 after calling your function.

#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int data)
    {
        this->data = data;
        this->next = nullptr;
    }
};

void deleteNode(Node*node){
    
}

int main()
{
    vector<int> nums = {4, 5, 1, 9};
    Node *head = new Node(2), *temp = head,*x=nullptr;
    for (int i = 1; i < nums.size(); i++)
    {
        Node *cur = new Node(nums[i]);
        if(nums[i]==5){
            x=cur;
        }
        temp->next = cur;
        temp = temp->next;
    }
    deleteNode(x);
    temp=head;
        while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}