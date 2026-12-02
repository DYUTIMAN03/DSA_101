/*
class Solution {
public:
    int lengthLinkedList(ListNode* head) {
    int length = 0;
    while(head != NULL) {
        length++;
        head = head->next;
    }
    return length;
}
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int length = lengthLinkedList(head);

        if(length == n){
            ListNode* temp = head->next;
            delete(head);
            return temp;
        }
        ListNode* temp = head;
        ListNode* prev = NULL;
        int travel = length-n;
        
        while(travel--) {
            prev = temp;
            temp = temp->next;
        }

        prev->next = temp->next;
        
        delete(temp);   
        
        return head;
    }
};
*/


//Approach-2 (1 Pass)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* fast = head;
        ListNode* slow = head;
        
        for(int i = 1; i <= n; i++) {
            fast = fast->next;
        }
        if(fast == NULL) {
            return head->next;
        }
        
        while(fast && fast->next) {
            slow = slow->next;
            fast = fast->next;
        }
        
        ListNode* temp = slow->next;
        slow->next = slow->next->next;
        delete(temp);
        return head;
    }
};
/*
Approach:
1. Initialize fast and slow pointers at head.
2. Move fast n steps ahead to maintain a gap of n nodes.
3. If fast becomes NULL, delete the head node.
4. Move both pointers until fast reaches the last node.
5. Now slow->next is the node to delete.
6. Update the links and delete the target node.

Time Complexity: O(N)
Space Complexity: O(1)
*/