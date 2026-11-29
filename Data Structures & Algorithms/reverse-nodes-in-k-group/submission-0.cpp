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
    ListNode* getKth(ListNode* node, int k) {
        while (node && k) {
            node = node->next;
            k--;
        }
        return node;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* nn = new ListNode(0, head);
        ListNode* groupPrev = nn;

        while (true) {
            ListNode* kth=getKth(groupPrev,k);
            if(!kth) break;

            ListNode* groupNext = kth->next;
            ListNode* prev = kth->next;
            ListNode* current=groupPrev->next;
            while(current!=groupNext){
                ListNode* tmp = current->next;
                current->next=prev;
                prev=current;
                current=tmp;
            }

            ListNode* temp=groupPrev->next;
            groupPrev->next=kth;
            groupPrev=temp;
        }
        return nn->next;
    }
};
