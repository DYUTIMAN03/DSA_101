class Solution {
public:
    int pairSum(ListNode* head) {
       vector<int>vec;

        while(head != NULL){
            vec.push_back(head->val);
            head = head->next;
       } 
        int result = 0;
        int i = 0, j = vec.size() - 1;

        while(i<j){
            int twin_sum = vec[i] + vec[j];
            result = max(result, twin_sum);
            i++;
            j--;
        }
        return result;
    }
};

// Approach:
// 1. Traverse the linked list and store all node values in a vector.
// 2. Use two pointers, i at the beginning and j at the end.
// 3. Calculate the sum of vec[i] + vec[j] and update the maximum sum.
// 4. Move i forward and j backward until they meet.
// 5. Return the maximum twin sum.

// T.C: O(n)
// S.C: O(n)

//--------------------------------------------------------------------------------------------

/*
class Solution {
public:
    int pairSum(ListNode* head) {
        stack<int> st;
        ListNode* curr = head;

        while(curr != NULL) {
            st.push(curr->val);
            curr = curr->next;
        }

        int N = st.size();
        curr = head;

        int count = 1;
        int result = 0;

        while(count <= N/2) {
            result = max(result, curr->val + st.top());
            curr = curr->next;
            st.pop();
            count++;
        }
        return result;
    }
};
// Approach
// 1. Traverse the linked list and push all node values into a stack.
// 2. Store the total number of nodes in N.
// 3. Reset curr = head to traverse from the beginning.
// 4. Run a loop N/2 times.
// 5. Calculate the twin sum using curr->val + st.top().
// 6. Update the maximum sum and move curr forward.
// 7. Pop the top element from the stack.
// 8. Return the maximum twin sum.
// Complexity Analysis
// - T.C: O(n)
//   - Traversing the linked list: O(n).
//   - Processing half the nodes: O(n/2).
//   - Overall: O(n).
// - S.C: O(n)
//   - Stack stores all n node values.
*/