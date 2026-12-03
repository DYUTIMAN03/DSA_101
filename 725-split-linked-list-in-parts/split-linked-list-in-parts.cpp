class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        ListNode* curr = head;
        int L = 0;
        while(curr) {
            L++;
            curr = curr->next;
        }
        
        int eachBucketNodes = L/k; //0
        int remainderNodes  = L%k; //3
        
        vector<ListNode*> result(k, NULL);
        curr           = head;
        ListNode* prev = NULL;
        
        for(int i = 0; curr && i < k ; i++) {
            result[i] = curr;
            for(int count = 1; count <= eachBucketNodes + (remainderNodes > 0 ? 1 : 0); count++) {
                prev = curr;
                curr = curr->next;
            } 
            prev->next = NULL;
            remainderNodes--;
        }
        return result;
    }
};

// Approach:
// 1. First, traverse the linked list to calculate its total length (L).
// 2. Calculate how many nodes each part should contain:
//    - eachBucketNodes = L / k
//    - remainderNodes = L % k
// 3. Create a result vector of size k, initially filled with NULL.
// 4. Traverse the linked list and assign the starting node of each part to result[i].
// 5. Each part gets:
//    - L/k nodes normally.
//    - One extra node if remainderNodes > 0.
// 6. After traversing each part, disconnect it by setting prev->next = NULL.
// 7. Decrease remainderNodes and continue until all k parts are processed.
//
// T.C: O(n + k)
// S.C: O(k) for the result vector.
//      O(1) auxiliary space.