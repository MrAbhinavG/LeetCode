/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if (!headA || !headB)
        {
            return nullptr;
        }
        ListNode* moverA = headA;
        ListNode* moverB = headB;
        while (moverA != moverB)
        {
            moverA = moverA->next;
            moverB = moverB->next;
            if (moverA == moverB)
            {
                return moverA;
            }
            if (!moverA)
            {
                moverA = headB;
            }
            else if (!moverB)
            {
                moverB = headA;
            }
        }
        return moverA;
    }
};