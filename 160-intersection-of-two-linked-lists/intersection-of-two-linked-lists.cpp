class Solution {
public:
    int getLength(ListNode* head){
        int len = 0;
        while(head!=NULL){
            len++;
            head=head->next;
        }
        return len;
    }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int lenA = getLength(headA);
        int lenB = getLength(headB);

        ListNode* a = headA;
        ListNode* b = headB;

        if(lenA > lenB){
            int diff = lenA - lenB;
            while(diff>0){
                a = a->next;
                diff--;
            }
        }
        if(lenB > lenA){
            int diff = lenB - lenA;
            while(diff>0){
                b = b->next;
                diff--;
            }
        }
        while(a != b){
            a = a->next;
            b = b->next;
        } 
        return a;      
    }
};

// Approach: Length Difference + Two Pointers
// 1. Calculate the lengths of both linked lists using getLength().
// 2. Find the difference between their lengths.
// 3. Move the pointer of the longer list ahead by the difference.
// 4. Move both pointers simultaneously until they meet.
// 5. Return the intersection node. If no intersection exists, return NULL.

// T.C: O(m + n)
// S.C: O(1)