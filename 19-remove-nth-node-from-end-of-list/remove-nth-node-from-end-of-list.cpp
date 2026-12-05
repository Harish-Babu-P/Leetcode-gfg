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
        ListNode* temp = head;
        int tot = 0;
        while(temp!=NULL){
            tot++;
            temp = temp->next;
        }
        if(n==1 && tot==1) return NULL;
        temp = head;
        n = tot - n - 1;
        while(n>0) {temp = temp->next;n--;}
        if(n==-1) head = head->next;
        else temp->next = temp->next->next;
        return head;
    }
};