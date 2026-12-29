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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       ListNode* dummy = new ListNode(0);
        ListNode* last = dummy;
        ListNode* c1 = l1;
        ListNode* c2 = l2;

        int carry = 0;
        while(c1 || c2 || carry)
        {
            int v1 = c1 ? c1->val : 0;
            int v2 = c2 ? c2->val : 0;

            int total = v1 + v2 + carry;
            carry = total / 10;
            int digit = total % 10;

            ListNode* temp = new ListNode(digit);
            last->next = temp;
            last = temp;

            if (c1) c1 = c1->next;
            if (c2) c2 = c2->next;
        }
        return dummy->next;
    }
};