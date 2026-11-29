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
    ListNode* merge(ListNode* list1, ListNode* list2) {
        if (!list1 && !list2) return NULL;
        if (!list1) return list2;
        if (!list2) return list1;

        ListNode* nn = new ListNode(0);
        ListNode* l1 = list1;
        ListNode* l2 = list2;

        while (l1 && l2) {
            if (l1->val <= l2->val) {
                ListNode* temp = l1->next;
                nn->next = l1;
                nn = l1;
                l1 = temp;
            } else {
                ListNode* temp = l2->next;
                nn->next = l2;
                nn = l2;
                l2 = temp;
            }
        }
        if (l1) {
            nn->next = l1;
        }
        if (l2) {
            nn->next = l2;
        }
        if (list1->val <= list2->val) return list1;
        return list2;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();

        if (n == 0) return NULL;
        if (n == 1) return lists[0];

        ListNode* nn = NULL;
        vector<ListNode*> mergedList;

        for (int i = 0; i < n; i = i + 2) {
            if (i + 1 < n) {
                nn = merge(lists[i], lists[i + 1]);
                mergedList.push_back(nn);
            } else {
                mergedList.push_back(lists[i]);
            }
        }

        return mergeKLists(mergedList);
    }
};
