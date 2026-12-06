class Solution {
public:
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
        if(l1 == NULL) return l2;
        if(l2 == NULL) return l1;

        if(l1->val <= l2->val) {
            l1->next = mergeTwoLists(l1->next, l2);
            return l1;
            }
            else {
                l2->next = mergeTwoLists(l1, l2->next);
                return l2;
            }
    }
};

// Approach: Recursion
// 1. If l1 is NULL, return l2. If l2 is NULL, return l1, as the remaining list is already sorted.
// 2. Compare the values of the first nodes of both linked lists.
// 3. If l1->val <= l2->val, select the node from l1.
// 4. Recursively call mergeTwoLists(l1->next, l2) to merge the remaining nodes.
// 5. Connect the returned merged list to l1->next and return l1.
// 6. Otherwise, select the node from l2 and recursively call mergeTwoLists(l1, l2->next).
// 7. Connect the returned merged list to l2->next and return l2.
// 8. Continue until one list becomes NULL. The base condition returns the remaining list, completing the merge.

// Complexity
// - TC: O(n + m), as every node in both linked lists is visited exactly once.
// - SC: O(n + m), due to the recursive call stack in the worst case.