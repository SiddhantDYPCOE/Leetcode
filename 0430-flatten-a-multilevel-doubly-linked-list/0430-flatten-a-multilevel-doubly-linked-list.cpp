/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        if (head == nullptr) {
            return head;
        }

        stack<Node*> stk;
        Node* dummy = new Node(-1);
        Node* temp = dummy;
        stk.push(head);
        while (!stk.empty()) {
            Node* newNode = stk.top();
            stk.pop();
            if (newNode->next != nullptr) {
                stk.push(newNode->next);
            }
            if (newNode->child != nullptr) {
                stk.push(newNode->child);
            }

            temp->next = newNode;
            newNode->prev = temp;
            temp = temp->next;
            newNode->child = nullptr;
        }
Node* ans = dummy->next;
ans->prev = nullptr;
delete dummy;
return ans;
    }
};