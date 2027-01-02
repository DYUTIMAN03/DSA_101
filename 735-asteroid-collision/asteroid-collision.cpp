class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for(auto &x: asteroids){

            while(!st.empty() && st.top()>0 && x<0){   //must be + and then only - to collide
                int sum = st.top() + x;
                if(sum < 0) st.pop();
                else if(sum > 0){
                    x=0;
                    break;
                }
                else if(sum == 0){
                    st.pop();
                    x=0;
                    break;
                }
            }
            if(x!=0) st.push(x);
        }
        vector<int> arr;
        while(!st.empty()){
            arr.push_back(st.top());
            st.pop();
        }
        reverse(arr.begin(), arr.end());
        return arr;
    }
};