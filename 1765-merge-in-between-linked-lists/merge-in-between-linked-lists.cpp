class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* left = NULL; 
        ListNode* right = list1;

        for(int i=0; i<b+1; i++){
            if(i == a-1) left = right;
            right = right->next;
        }
        left->next = list2;

        ListNode* temp = list2;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = right;

        return list1;
    }
};

// Approach:
// 1. Traverse list1 to find the node just before index a (left).
// 2. Continue traversal until index b + 1 (right).
// 3. Connect left to list2.
// 4. Traverse list2 to find its last node.
// 5. Connect the last node of list2 to right.

// Time Complexity: O(n + m)
// Space Complexity: O(1)
// n = length of list1, m = length of list2