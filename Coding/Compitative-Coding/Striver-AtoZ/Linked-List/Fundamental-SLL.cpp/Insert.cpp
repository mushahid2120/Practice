// Given the head of a Singly Linked List, a position pos and value val.
// Insert the val data at the given position (1-based index) of the Linked List and
// return the head of the modified Linked List.

// Examples:

// Input: head[] = [1, 3], pos = 3, val = 4

// Output: 1 -> 3 -> 4
// Explanation: After inserting 4 at position 3 we'll get our linked list as

// Input: head[] = [1, 2, 9], pos = 2, val = 5

// Output: 1 -> 5 -> 2 -> 9
// Explanation: After inserting 5 at position 2 we'll get our linked list as

Node *insertPos(Node *head, int pos, int val)
{
    Node *new_node = new Node(val);
    if (pos == 1)
    {
        new_node->next = head;
        head = new_node;
        return head;
    }
    Node *cur = head->next, *prev = head;
    pos -= 2;
    while (cur)
    {
        if (pos == 0)
        {
            break;
        }
        prev = cur;
        cur = cur->next;
        pos--;
    }
    if (pos == 0)
    {
        prev->next = new_node;
        new_node->next = cur;
    }
    return head;
}