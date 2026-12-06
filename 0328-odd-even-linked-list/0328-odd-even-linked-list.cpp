/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return head;

        ListNode* curr=head;
        ListNode* front=head->next;
        ListNode* temp=front;

        while(front!=nullptr && front->next!=nullptr){
            curr->next=curr->next->next;
            front->next=front->next->next;
            curr=curr->next;
            front=front->next;
        }
        curr->next=temp;

        return head;
    }
};