/*
class Solution {
public:

    ListNode* reverseLL(ListNode* head) {
        if(head == NULL || head->next == NULL) {
            return head;
        }

        ListNode* last = reverseLL(head->next);
        head->next->next = head;
        head->next = NULL;
        return last;
    }

    int getDecimalValue(ListNode* head) {
        head = reverseLL(head);

        int result = 0;
        int power = 0;

        while(head) {
            if(head->val == 1) {
                result += pow(2, power);
            }

            power++;
            head = head->next;
        }

        return result;
    }
};


Approach:
1. Reverse the linked list so that we can start calculating from the LSB (rightmost bit).
2. Traverse the reversed list.
3. If the current node contains 1, add 2^power to result.
4. Increment power for every node.
5. Return the decimal result.

TC: O(n)
SC: O(1), excluding recursion stack space used by reversal.
*/

class Solution {
public:
    int getDecimalValue(ListNode* head) {
        int result = 0;

        while(head) {
            result = (result << 1) | head->val;
            head = head->next;
        }
        return result;
    }
};

/*
Approach:
1. Initialize result = 0.
2. Traverse the linked list from left to right.
3. Left shift result by 1 to make space for the next bit.
4. Use bitwise OR (|) to add the current node's value.
5. Continue until the linked list ends.
6. Return result.

TC: O(n)
SC: O(1)
*/