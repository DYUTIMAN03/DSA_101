class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* small = new ListNode(0);
        ListNode* large = new ListNode(0);

        ListNode* smallPointer = small;
        ListNode* largePointer = large;

        while(head != NULL){
            if(head->val < x){
                smallPointer->next = head;
                smallPointer = smallPointer->next;
            } else{
                largePointer->next = head;
                largePointer = largePointer->next;  
            }
            head = head->next;
        }
        smallPointer->next = large->next;
        largePointer->next = NULL;

        return small->next;
    }
};

// Approach
// 1. Create two dummy linked lists: small and large.
// 2. Use smallPointer and largePointer to keep track of their last nodes.
// 3. Traverse the original linked list.
// 4. If head->val < x, add the node to the small list.
// 5. Otherwise, add the node to the large list.
// 6. Connect the small list to the large list.
// 7. Set the last node of the large list to NULL.
// 8. Return small->next to skip the dummy node.

// Time and Space Complexity
// - TC: O(n), where n is the number of nodes, because we traverse the linked list once.
// - SC: O(1), because we use only a constant number of pointers and dummy nodes.