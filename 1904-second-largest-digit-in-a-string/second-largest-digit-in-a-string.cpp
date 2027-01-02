class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(auto &x: s){
            if(isdigit(x)) st.insert(x - '0');
        }

        int largest = -1;
        int second_largest = -1;
        for(auto &x: st){
            if(x > largest){
                second_largest = largest;
                largest = x;
            }
        }
        return second_largest;
    }
};