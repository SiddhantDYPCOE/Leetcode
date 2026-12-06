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
    bool isPalindrome(ListNode* head) {
        stack<int> stk;
        ListNode* temp=head;
        while(temp!=nullptr){
            stk.push(temp->val);
            temp=temp->next;
        }

        temp=head;

        while(temp!=nullptr){
            if(stk.top()!=temp->val) return false;

            temp=temp->next;
            stk.pop();
        }

        return true;
    }
};