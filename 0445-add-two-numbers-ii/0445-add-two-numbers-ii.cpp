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
    ListNode* reverseList(ListNode* head)
    {
        if (!head) return head;

        ListNode *curr = head, *p = nullptr, *dp = nullptr;
        while(curr)
        {
            dp = p;
            p = curr;
            curr = curr->next;
            p->next = dp;
        }
        return p;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1 = reverseList(l1);
        l2 = reverseList(l2);
        ListNode *c1 = l1, *c2 = l2, *dummy = new ListNode(0), *last = dummy;
        int carry = 0;
        
        while (c1 || c2 || carry)
        {
            int total = (c1 ? c1->val : 0) + (c2 ? c2->val : 0) + carry;
            int digit = total % 10;
            carry = total / 10;
            ListNode* t = new ListNode(digit, nullptr);
            last->next = t;
            last = t;
            // last = last->next;

            if (c1) c1=c1->next;
            if (c2) c2=c2->next;
        }   

        return reverseList(dummy->next);
    }
};