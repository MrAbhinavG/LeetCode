/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head)
        {
            return nullptr;
        }
        Node* mover = head;
        while (mover)
        {
            Node* nextNode = mover->next;
            Node* newNode = new Node(mover->val);
            mover->next = newNode;
            newNode->next = nextNode;
            mover = nextNode;
        }
        mover = head;
        while(mover)
        {
            Node* randomNode = mover->random;
            Node* newNode = mover->next;
            if (!randomNode)
            {
                newNode->random = nullptr;
            }
            else
            {
                newNode->random = mover->random->next;
            }
            mover = newNode->next;
        }
        mover = head;
        Node* copyHead = head->next;
        while(mover)
        {
            Node* middleNode = mover->next;
            Node* nextNode = mover->next->next;
            if (nextNode)
            {
                middleNode->next = nextNode->next;
            }
            else
            {
                middleNode->next = nullptr;
            }
            mover->next = nextNode;
            mover = nextNode;
        }
        return copyHead;
    }
};