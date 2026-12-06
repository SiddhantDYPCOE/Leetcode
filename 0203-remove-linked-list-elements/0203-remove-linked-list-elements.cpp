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
    ListNode* removeElements(ListNode* head, int val) {
        if(head==nullptr) return nullptr;
        while(head!=nullptr && head->val==val){
                head=head->next;
            };
        ListNode* temp=head;
       while(temp != nullptr && temp->next != nullptr){
            
            ListNode* curr=temp->next;
            if(curr->val==val){
                temp->next=temp->next->next;
                delete curr;
            }else{
                temp=temp->next;
            }
        }
        return head;
    }
};