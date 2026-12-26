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
    ListNode *detectCycle(ListNode *head) {
        std::unordered_set<ListNode*> m;
        ListNode* pNode = head;

        while (pNode != nullptr) {
            if(m.find(pNode) != m.end()) {
                // fond the cycle
                return pNode;
            }

            m.insert(pNode);
            pNode = pNode->next;
        }

        return pNode;
    }
};
