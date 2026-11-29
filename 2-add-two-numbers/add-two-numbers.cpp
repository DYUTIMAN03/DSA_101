class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int sum = 0, carry = 0;
        ListNode* ans = new ListNode(0);
        ListNode* temp = ans;

        while (l1 || l2 || carry) {
            sum = carry;

            if (l1) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2) {
                sum += l2->val;
                l2 = l2->next;
            }

            temp->next = new ListNode(sum % 10);
            carry = sum / 10;
            temp = temp->next;
        }
        return ans->next;
    }
};
// Approach:
// 1. Create a dummy node and a temp pointer to build the result list.
// 2. Traverse both linked lists and add their values along with carry.
// 3. Calculate the current digit using sum % 10 and update carry using sum / 10.
// 4. Create a new node with the calculated digit and attach it at the end.
// 5. Move temp forward and repeat until both lists and carry are exhausted.
// 6. Return ans->next to skip the dummy node.

// T.C: O(max(n, m))
// S.C: O(1) auxiliary space (excluding output list)