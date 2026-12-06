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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==nullptr) return head;
        if(head->next==nullptr && n==1){
            return nullptr;
        }

        int length=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            length++;
            temp=temp->next;
        }
        if (length == n)
            return head->next;
        temp=head;
        int position=0;
        while(temp!=nullptr){
            position++;
            if(length-n==position){
                temp->next=temp->next->next;
                return head;
            }
            temp=temp->next;
        }

        return head;
    }
};