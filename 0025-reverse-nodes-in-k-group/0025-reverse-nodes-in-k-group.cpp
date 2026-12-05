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
    ListNode* reverseList(ListNode* head) {
        if (!head || !head->next) {
            return head;
        }
        ListNode* prev = nullptr;
        ListNode* current = head;
        while (current) {
            ListNode* nextnode = current->next;
            current->next = prev;
            prev = current;
            current = nextnode;
        }
        return prev;
    }
    ListNode* FindKthNode(ListNode* curr, int k) {
        k--;
        while (curr && k > 0) {
            curr = curr->next;
            k--;
        }
        return curr;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* mover = head;
        ListNode* prev = nullptr;
        ListNode* next = head;
        while (mover)
        {
            ListNode* kthnode = FindKthNode(mover, k);
            if (!kthnode)
            {
                if (prev)
                {
                    prev->next = mover;
                }
                break;
            }
            next = kthnode->next;
            kthnode->next = nullptr;
            reverseList(mover);
            if (mover == head)
            {
                head = kthnode;
            }
            else
            {
                prev->next = kthnode;
            }
            prev = mover;
            mover = next;
        }
        return head;
    }
};