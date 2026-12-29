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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head == nullptr || head->next == nullptr || left == right)
            return head;

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* leftTail = dummy;
        for(int i=1;i<left;i++){
            leftTail=leftTail->next;
        }

        ListNode* curr=leftTail->next;
        ListNode* prev = nullptr;
        for(int i=0;i<right-left+1;i++){
            ListNode* nextNode = curr->next;

            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        leftTail->next->next = curr;
        leftTail->next = prev;

        return dummy->next;
    }
};