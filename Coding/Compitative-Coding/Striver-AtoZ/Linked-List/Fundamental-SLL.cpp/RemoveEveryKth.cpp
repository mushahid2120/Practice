// Given a singly linked list head, your task is to remove every kth node from the linked list.
// Examples :
// Input : k = 2
// Output :
// Explanation : After removing every 2nd node of the linked list,
//             the resultant linked list will be : 1->3->5.
class Solution {
  public:
    Node *deleteK(Node *head, int K) {
      if (K == 1) {
        return nullptr;
      }
      Node *temp = head;
      int x = 1;
      while (temp) {
        if (x == K - 1) {
          if (temp->next)
            temp->next = temp->next->next;
          x=0;
        }
        x++;
        temp = temp->next;
      }
      return head;
    }
};