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
        int l = 0;
        ListNode* cnt = head;
        while(cnt != NULL){
            cnt = cnt->next;
            l++;
        }
        int p = l - n;
        if(p == 0){
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }
        cnt = head;
        while(p > 0){
            cnt = cnt->next;
            p--;
        }
        ListNode* prev = head;
        while(prev->next != cnt) prev = prev->next;
        prev->next = cnt->next;
        delete cnt;
        return head;
    }
};