class Solution {
public:
    ListNode* mergeTwoSortedLists(ListNode* l1, ListNode* l2){
        if(l1 == NULL) return l2;
        if(l2 == NULL) return l1;

        if(l1->val <= l2->val){
            l1->next = mergeTwoSortedLists(l1->next, l2);
            return l1;
        }else{
            l2->next = mergeTwoSortedLists(l1, l2->next);
            return l2;
        }
        return NULL;
    }

    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        return mergeTwoSortedLists(list1, list2);
    }
};

// Approach: Recursion
// 1. If list1 is NULL, return list2.
// 2. If list2 is NULL, return list1.
// 3. Compare the values of the first nodes of both lists.
// 4. If list1's value is smaller or equal, select list1 and recursively merge list1->next with list2.
// 5. Otherwise, select list2 and recursively merge list1 with list2->next.
// 6. Connect the returned merged list to the selected node's next pointer.
// 7. Return the selected node.
// 8. Continue until one list becomes NULL, then attach the remaining list.

// TC: O(n + m), where n and m are the number of nodes in the two lists.
// SC: O(n + m), due to recursive call stack in the worst case.