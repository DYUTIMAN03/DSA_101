class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head == NULL || head->next == NULL) return head;
            
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        
        ListNode* prev = dummy;
        
        for(int i = 1; i<left; i++) {
            prev = prev->next;
        }
        
        ListNode* curr = prev->next;
        
        for(int i = 1; i<=right-left; i++) {
            
            ListNode* temp = prev->next; //0
            prev->next = curr->next; //1
            curr->next = curr->next->next; //2
            prev->next->next = temp; //3
            
        }
        return dummy->next;
    }
};

// Approach: Iterative (Head Insertion)
// 1. Create a dummy node pointing to head to handle edge cases.
// 2. Move prev to the node just before the left position.
// 3. Set curr to the first node of the sublist to be reversed.
// 4. Run a loop (right - left) times:
//    - Store prev->next in temp.
//    - Connect prev to curr->next.
//    - Move curr forward to curr->next->next.
//    - Connect the moved node back to temp.
// 5. Return dummy->next.

// T.C: O(n) - Traversing the list and reversing the required portion.
// S.C: O(1) - Only a constant number of pointers are used.