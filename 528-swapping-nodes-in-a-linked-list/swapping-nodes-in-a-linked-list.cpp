class Solution {
public:
    int findLength(ListNode* head){
        int L = 0;
        while(head != NULL){
            head = head->next;
            L++;
        }
        return L;
    }

    ListNode* swapNodes(ListNode* head, int k) {
        int length = findLength(head);

        int k_1 = k;
        ListNode* temp1 = head;
        while(k_1 > 1) {
            temp1 = temp1->next;
            k_1--;
        }
        
        int k_2 = length-k+1;
        ListNode* temp2 = head;
        while(k_2 > 1) {
            temp2 = temp2->next;
            k_2--;
        }
        swap(temp1->val, temp2->val);
        return head;
    }
};

// Approach:
// 1. Find the total length of the Linked List.
// 2. Traverse from the beginning to find the Kth node.
// 3. Calculate the Kth node from the end using Length-K+1.
// 4. Traverse again to find that node.
// 5. Swap the values of both nodes.

// T.C: O(n)
// S.C: O(1)

/*
class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* p1 = NULL;
        ListNode* p2 = NULL;

        ListNode* temp = head;

        while(temp) {
            if(p2 != NULL)
                p2 = p2->next;

            k--;
            
            if(k == 0) {
                p1 = temp;
                p2 = head;
            }
            temp = temp->next;
        }
        swap(p1->val, p2->val);
        return head;
    }
};

// Approach:
// 1. Traverse the Linked List using temp.
// 2. Decrease k at every iteration.
// 3. When k becomes 0, store the Kth node from the beginning in p1.
// 4. Initialize p2 at head.
// 5. Move p2 alongside temp until temp reaches NULL.
// 6. p2 will point to the Kth node from the end.
// 7. Swap the values of p1 and p2.

// T.C: O(n)
// S.C: O(1)
*/