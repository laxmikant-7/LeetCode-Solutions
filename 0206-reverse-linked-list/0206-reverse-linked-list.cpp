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
    ListNode* solve(ListNode* head){
        if(!head || !head->next) return head;

        ListNode* newhead=solve(head->next);
        ListNode* temp=head->next;
        temp->next=head;
        head->next=NULL;
        return newhead;
    }
    ListNode* reverseList(ListNode* head) {
        return solve(head);
        
    }
};