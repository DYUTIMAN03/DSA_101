class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL || head->next == NULL)
            return head;
        
        ListNode* nextNode = head->next;
        head->next = swapPairs(head->next->next);
        nextNode->next = head;
        return nextNode;
    }
};

// Approach:
// 1. Check if the list has fewer than 2 nodes. If yes, return head.
// 2. Store the second node in nextNode.
// 3. Recursively swap the remaining nodes starting from head->next->next.
// 4. Connect the current first node to the recursively swapped list.
// 5. Connect the second node to the first node.
// 6. Return nextNode as the new head.

// T.C: O(n)
// S.C: O(n) due to recursive call stack