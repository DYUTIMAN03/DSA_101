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