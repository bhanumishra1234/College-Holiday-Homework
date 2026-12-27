/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* curr = node;
        while(curr->next != NULL){
            curr->val = curr->next->val;
            curr = curr->next;
        }
        ListNode* pre = node;
        while(pre->next != curr) pre = pre->next;
        pre->next = NULL;
    }
};