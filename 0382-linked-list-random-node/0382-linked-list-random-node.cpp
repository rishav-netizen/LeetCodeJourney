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
private:
    ListNode* start;
    int l = 0;
public:
    Solution(ListNode* head) {
        srand(time(NULL));
        start = head;
        ListNode* curr = start;
        while(curr)
        {
            curr = curr->next;
            l++;
        }
    }
    
    int getRandom() {
        int i = rand() % (l);
        int j = 0;
        ListNode* curr = start;
        while(curr)
        {
            if (i == j)
            {
                return curr->val;
            }
            j++;
            curr = curr->next;
        }
        return 0;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(head);
 * int param_1 = obj->getRandom();
 */