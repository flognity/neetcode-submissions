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
        int maxPairSum = 0;
        ListNode *pFast = head;
        ListNode *pSlow = head;
        ListNode *pReverse = nullptr;
        ListNode *pTemp = nullptr;
        // find the middle and reverse the first half
        while(pFast != nullptr && pFast->next != nullptr){
            // advance fast twice to find the middle
            pFast = pFast->next->next;

            // advance the next one in temp
            pTemp = pSlow->next;

            // reverse the link
            pSlow->next = pReverse;
            pReverse = pSlow; 

            // advance the slow one
            pSlow = pTemp;      
        }

        // traverse through the reversed first half 
        while(pSlow != nullptr && pReverse != nullptr) {
            maxPairSum = std::max<int>(maxPairSum, pSlow->val + pReverse->val);
            pSlow = pSlow->next;
            pReverse = pReverse->next;
        }

        return maxPairSum;
    }
};