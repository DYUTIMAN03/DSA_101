class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> st;
        int n = pushed.size();
        int i=0, j=0;

        while(i<n && j<n){
            st.push(pushed[i]);

            while(!st.empty() && j<n && st.top() == popped[j]){
                st.pop();
                j++;
            }
            i++;
        }
        return st.empty()? true: false;
    }
};

/*
Approach: Using Stack (Simulation)

1. Create an empty stack and initialize two pointers i and j to 0.
2. Traverse the pushed array and push each element into the stack.
3. After every push, check whether the stack top matches the
   current element in the popped array.
4. If they match:
   - Pop the top element from the stack.
   - Increment j to check the next expected popped element.
5. Continue popping while the stack top matches popped[j].
6. Increment i to move to the next pushed element.
7. Finally, if the stack is empty, return true;
   otherwise, return false.

Time Complexity: O(n)
- Each element is pushed into the stack exactly once.
- Each element is popped at most once.
- Both traversals take O(n) overall.

Space Complexity: O(n)
- The stack can store at most n elements.

*/