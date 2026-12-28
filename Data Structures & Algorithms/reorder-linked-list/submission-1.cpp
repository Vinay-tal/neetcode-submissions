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
    void reorderList(ListNode* head) {
        ListNode* curr = head;
        ListNode* cntr = head;
        ListNode* endmrk = head;

        int n = 0;
        int stop = 0;

        while(cntr){
            cntr = cntr->next;
            n++;
        }

        while(stop < n/2){
            ListNode* prev = NULL;

            while(endmrk->next != NULL){
                prev = endmrk;
                endmrk = endmrk->next;
            }

            prev->next = NULL;

            ListNode* nxt = curr->next;

            curr->next = endmrk;
            endmrk->next = nxt;

            stop++;
            curr = nxt;
            endmrk = curr;
        }
    }
};
