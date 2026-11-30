class Solution {
public:
    ListNode* mergeTwoSortedLists(ListNode* l1, ListNode* l2){
        if(l1 == NULL) return l2;
        if(l2 == NULL) return l1;

        if(l1->val <= l2->val){
            l1->next = mergeTwoSortedLists(l1->next, l2);
            return l1;
        }else{
            l2->next = mergeTwoSortedLists(l1, l2->next);
            return l2;
        }
        return NULL;
    }

    ListNode* partitionAndMerge(int start, int end, vector<ListNode*>& lists){
        if(start > end) return NULL;
        if(start == end) return lists[start];

        int mid = start + (end-start)/2;

        ListNode* L1 = partitionAndMerge(start, mid, lists);
        ListNode* L2 = partitionAndMerge(mid+1, end, lists);

        return mergeTwoSortedLists(L1, L2);
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();

        if(k==0) return NULL;

        return partitionAndMerge(0, k-1, lists);
    }
};

// Approach: Divide and Conquer + Recursion
// 1. First, calculate the total number of linked lists K using lists.size(). If K == 0, return NULL because there are no lists to merge.

// 2. Use the partitionAndMerge() function to divide the K linked lists into two halves. Calculate the middle index using mid = start + (end - start) / 2.

// 3. Recursively divide both halves until each group contains only one linked list. If start == end, return that individual list because it is already sorted.

// 4. Once the lists are divided into individual lists, start merging them using the mergeTwoSortedLists() function.

// 5. In mergeTwoSortedLists(), compare the first nodes of both lists. Select the smaller value and recursively merge the remaining nodes. Attach the returned merged list to the selected node using its next pointer.

// 6. If either list becomes NULL, return the remaining list because it is already sorted.

// 7. Continue merging the smaller groups into larger groups until all K lists are combined into one sorted linked list.

// 8. Finally, return the completely merged linked list.


// Time Complexity (TC): O(N log K)
// - N = Total number of nodes across all K linked lists.
// - K = Number of linked lists.
// - The divide-and-conquer approach creates approximately log K levels.
// - At each level, merging processes all N nodes.
// - Therefore, total time complexity is O(N log K).
// Space Complexity (SC): O(N + log K)
// - O(N): Recursive calls in mergeTwoSortedLists() can go as deep as N nodes in the worst case.
// - O(log K): Recursive calls in partitionAndMerge() require space proportional to the height of the division tree.
// - No additional linked lists or arrays are created for storing the merged nodes. Existing nodes are reused by changing their next pointers.
// Final complexity:
// - TC: O(N log K)
// - SC: O(N + log K)