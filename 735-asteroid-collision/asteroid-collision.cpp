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







/*  //    Using vector<int> as stack - T.C (O(n)) - no need to reverse here   //

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        
        for(int &a : asteroids) {
            
            while(!st.empty() && a < 0 && st.back() > 0) {
                int sum = a + st.back();
                if(sum < 0) {
                    st.pop_back();
                } else if(sum > 0) {
                    a = 0;
                    break;
                } else {
                    st.pop_back();
                    a = 0;
                }
            }
            if(a != 0)
                st.push_back(a);   
        }
        return st;
    }
};

*/