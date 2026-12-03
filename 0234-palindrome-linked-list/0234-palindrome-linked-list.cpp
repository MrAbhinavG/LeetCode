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
        ListNode* prev = nullptr;
        ListNode* current = head;
        while (current)
        {
            ListNode* after = current->next;
            current->next = prev;
            prev = current;
            current = after;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next)
        {
            return true;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != nullptr && fast->next->next != nullptr)
        {
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode* newHead = reverseList(slow->next);
        ListNode* reverseMover = newHead;
        ListNode* mover = head;
        while (reverseMover)
        {
            if (reverseMover->val != mover->val)
            {
                reverseList(newHead);
                return false;
            }
            reverseMover = reverseMover->next;
            mover = mover->next;
        }
        reverseList(newHead);
        return true;
    }
};