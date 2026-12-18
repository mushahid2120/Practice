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

Node *deleteNodeByIndex(Node *head, int index)
{
    Node *curPointer = head, *prevPointer = nullptr;
    if (index == 1)
    {
        head = head->next;
    }
    else
    {
        int n = 1;
        while (curPointer)
        {
            if (n == index)
            {
                cout << curPointer->data << " " << prevPointer->data << endl;
                prevPointer->next = curPointer->next; // prev Pointer next will pointing to the curPointer next
                break;
            }
            prevPointer = curPointer;
            curPointer = curPointer->next;
            n++;
        }
    }
    return head;
}



int main()
{
    vector<int> nums = {2, 6, 4, 7, 8};
    Node *head = new Node(2), *temp = head;
    for (int i = 1; i < nums.size(); i++)
    {
        Node *cur = new Node(nums[i]);
        temp->next = cur;
        temp = temp->next;
    }
    temp = deleteNodeByIndex(head, 1);
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
