/*
//Approach-1 (Using Reverse of LinkedList)
//T.C : O(n)
//S.C : O(n)


class Solution {
public:
    ListNode* reverseLL(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;

        ListNode* last = reverseLL(head->next);
        head->next->next = head;
        head->next = NULL;

        return last;;
    }
    ListNode* doubleIt(ListNode* head) {
        head = reverseLL(head);

        ListNode* curr = head;
        ListNode* prev = NULL;
        int carry = 0;

        while(curr != NULL){
            int newVal = curr->val * 2 + carry;
            curr->val = newVal % 10;

            if(newVal >= 10) carry = 1;  // or just write newVal / 10
            else carry = 0;

            prev = curr;
            curr = curr->next;
        }
        if(carry != 0) {             //in case there is carry 1 at the end
            ListNode* newHead = new ListNode(carry);
            prev->next = newHead;
        }
        return reverseLL(head);
    }
};

Approach:
1. Reverse the linked list so we can start doubling from the least significant digit.
2. Traverse the reversed list and double each digit, adding the carry from the previous node.
3. Store the digit using newVal % 10.
4. Calculate carry using newVal / 10.
5. Use prev to keep track of the last node.
6. If carry remains after traversal, create a new node and attach it to the last node.
7. Reverse the list again to restore the original order.

        TC: O(n) - Two reversals and one traversal.
        SC: O(n) - Recursive call stack used by reverseLL().
        ----------------------------------------------------------------------------------
*/

//Approach-2 (Using Recursion)
//T.C : O(n)
//S.C : O(n) system stack space


class Solution {
public:
    int recurCarry(ListNode* head) {
        if(head == NULL) return 0;

        int carry = recurCarry(head->next);
        int newVal = head->val * 2 + carry;
        head->val = newVal % 10;

        return newVal / 10;
    }

    ListNode* doubleIt(ListNode* head) {
        int lastNodeKaCarry = recurCarry(head);

        if(lastNodeKaCarry > 0){
            ListNode* newHead = new ListNode(lastNodeKaCarry);
            newHead->next = head;
            return newHead;
        }
        return head;
    }
};
    /*
    Approach:
    1. Recursively traverse till NULL (last node).
    2. Return 0 when NULL is reached (base case).
    3. During backtracking, double each node's value and add
       the carry returned from the next node.
    4. Store the digit using newVal % 10.
    5. Return carry using newVal / 10.
    6. If a carry remains after processing the first node,
       create a new node and attach it before the head.

    TC: O(n) - Every node is visited exactly once.
    SC: O(n) - Recursive call stack.
    ---------------------------------------------------------------------------------------
    */

/*
//Approach-3 (Using prev and curr left to right traversal)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    ListNode* doubleIt(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = NULL;
        
        while(curr != NULL) {
            
            int newVal = curr->val * 2;
            
            if(newVal < 10) {
                curr->val = newVal;
            } else if(prev != NULL) {
                curr->val = newVal%10;
                
                prev->val += 1;
            } else { //prev is NULL means we are standing at head node
                ListNode* newHead = new ListNode(1);
                newHead->next = curr;
                curr->val = newVal%10;
                head = newHead;
            }
            prev = curr;
            curr = curr->next;   
        }
        return head;
    }
};


    Approach:
    1. Traverse the linked list from left to right using curr.
    2. Double the current node's value.
    3. If newVal < 10, simply update curr->val.
    4. If newVal >= 10 and prev exists:
       - Store the last digit using newVal % 10.
       - Add 1 to the previous node to handle the carry.
    5. If prev == NULL, it means we are at the head node.
       - Create a new node with value 1.
       - Attach it before the current head.
       - Update head.
    6. Move prev and curr forward.
    7. Return the updated head.

    TC: O(n) - Single traversal of the linked list.
    SC: O(1) - Only constant extra pointers and variables.
    ---------------------------------------------------------------------------------------
    */

/*
//Approach-4 (Using one pointer left to right traversal)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    ListNode* doubleIt(ListNode* head) {
        
        if(head->val >= 5) {
            ListNode* newHead = new ListNode(0);
            newHead->next = head;
            head = newHead;
            //head = new ListNode(0, head);
        }
        ListNode* curr = head;
        
        while(curr != NULL) {
            
            curr->val = (curr->val * 2)%10;
            
            if(curr->next != NULL && curr->next->val >= 5) {
                curr->val += 1;
            }
            
            curr = curr->next;   
        }
        return head;
    }
};
    /*
    Approach:
    1. Check the first node. If its value >= 5, doubling it
       will generate a carry for a new leading digit.
    2. Create a new node with value 0 and attach it before
       the original head to handle the possible carry.
    3. Traverse the linked list using a single pointer curr.
    4. Double the current node's value and store the last digit
       using (curr->val * 2) % 10.
    5. Check the next node:
       - If curr->next->val >= 5, doubling that next digit
         will generate a carry for the current node.
       - Add 1 to curr->val.
    6. Continue until the end and return the updated head.

    TC: O(n) - Single traversal of the linked list.
    SC: O(1) - Only constant extra space is used.
    */
