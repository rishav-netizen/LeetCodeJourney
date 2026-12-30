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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
       if (!list1) return list2;
       if (!list2) return list1;

       ListNode *dummy = new ListNode(), *c1 = list1, *c2 = list2, *last = dummy;
       while (c2 and c1)
       {    
            if(c1->val < c2->val)
            {
                ListNode* temp = new ListNode(c1->val);
                last->next = temp;
                last = temp;
                c1 = c1->next;
            }
            else
            {
                ListNode* temp = new ListNode(c2->val);
                last->next = temp;
                last = temp;
                c2 = c2->next;
            }
       } 
       while (c1)
       {
                ListNode* temp = new ListNode(c1->val);
                last->next = temp;
                last = temp;
                c1 = c1->next;
       }
       while (c2)
       {
                ListNode* temp = new ListNode(c2->val);
                last->next = temp;
                last = temp;
                c2 = c2->next;
       }
       return dummy->next;
    }
};