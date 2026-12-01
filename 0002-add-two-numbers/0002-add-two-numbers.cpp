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
        ListNode* mover1 = l1;
        ListNode* mover2 = l2;
        ListNode* dummy = new ListNode(-1);
        ListNode* mover = dummy;
        int carry = 0;
        while (mover1 || mover2)
        {
            int num1 = 0, num2 = 0;
            if (mover1)
            {
                num1 = mover1->val;
                mover1 = mover1->next;
            }
            if (mover2)
            {
                num2 = mover2->val;
                mover2 = mover2->next;
            }
            int sum = num1 + num2 + carry;
            carry = sum / 10;
            int number = sum % 10;
            ListNode* temp = new ListNode(number);
            mover->next = temp;
            mover = mover->next;
        }
        if (carry)
        {
            ListNode* temp = new ListNode(carry);
            mover->next = temp;
        }
        return dummy->next;
    }
};