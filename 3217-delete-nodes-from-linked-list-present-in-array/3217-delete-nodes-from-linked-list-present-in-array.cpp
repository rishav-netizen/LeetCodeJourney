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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        if (!head) return head;
        set<int> n(nums.begin(), nums.end());
        ListNode* curr = head, *dummy = new ListNode(0, head), *p = dummy;
        while(curr)
        {
            if(n.count(curr->val))
            {
                p->next = curr->next;
            }
            else
            {
                p = curr;
            }
            curr = curr->next;
        }
        return dummy->next;
    }
};