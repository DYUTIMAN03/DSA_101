class Solution {
public:
    string removeDuplicates(string s) {
        int n = s.size();
        stack<char> st;
        string result = "";

        for(int i=0; i<n; i++){
            if(st.empty() || st.top() != s[i]){
                st.push(s[i]);
            }
            else{
                st.pop();
            }
        }
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
/*
Approach:
Use a stack to remove adjacent duplicate characters.
If the current character matches the stack's top,
pop the top character. Otherwise, push the current
character.

Finally, construct the answer from the stack and
reverse it to maintain the correct order.

Time Complexity: O(n)
Space Complexity: O(n)
*/


/*
class Solution {
public:
    string removeDuplicates(string s) {
        string ans = "";

        for(char ch : s){
            if(!ans.empty() && ans.back() == ch){
                ans.pop_back();
            }
            else{
                ans.push_back(ch);
            }
        }
        return ans;
    }
};
*/