/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr)
            return nullptr;
        Node* temp = head;
        while (temp != nullptr) {
            Node* front = temp->next;
            Node* newNode = new Node(temp->val);
            temp->next = newNode;
            newNode->next = front;
            temp = front;
        }

        Node* headA = head;
        Node* headB = head->next;

        while (headA != nullptr && headB != nullptr) {
            if (headA->random != nullptr) {
                headB->random = headA->random->next;
            } else {
                headB->random = nullptr;
            }

            headA = headB->next;
            if(headA != nullptr){
                headB = headA->next;
            }
        }

        headA = head;
        headB = head->next;
        Node* newHead = head->next;
        while (headA != nullptr) {
            headA->next = headB->next;
            headA = headA->next;

            if (headA != nullptr) {
                headB->next = headA->next;
                headB = headB->next;
            }
        }

        return newHead;
    }
};