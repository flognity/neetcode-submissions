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
    int pairSum(ListNode* head) {
        int maxTwinSum = 0;
        ListNode *pSlow = head;
        ListNode *pFast = head;
        // find the mid point and save the left half on the stack
        std::stack<int> sSlow;
        while (pFast != nullptr && pFast->next != nullptr) {
            sSlow.push(pSlow->val);
            pSlow = pSlow->next;
            pFast = pFast->next->next;
        }

        // traverse from the mid-point to the end and combine with stack
        while (pSlow != nullptr) {
            maxTwinSum = std::max<int>(maxTwinSum, sSlow.top() + pSlow->val);
            sSlow.pop();
            pSlow = pSlow->next;
        }

        return maxTwinSum;
    }
};