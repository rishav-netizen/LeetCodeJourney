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
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head)
            return head;

        ListNode* curr = head;
        ListNode* dummy = new ListNode(0, head);
        ListNode* p = dummy;

        while (curr && curr->next) {
            if (curr->val == curr->next->val) {
                while (curr && curr->next && curr->val == curr->next->val) {
                    curr = curr->next;
                }
                curr = curr->next;
                p->next = curr;
            } else {
                p = p->next;
                curr = curr->next;
            }
        }
        return dummy->next;
    }
};