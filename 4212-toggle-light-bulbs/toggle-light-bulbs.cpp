//tc: o(n)
//sc: o(1)
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> bulb_status(101, false);
        vector<int> ans;

        for(int &bulb: bulbs){
            bulb_status[bulb] = !bulb_status[bulb];
        }
        for(int i = 1; i <= 100; i++) {
            if(bulb_status[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
/*
//tc: o(nlogn)
//sc: o(n)
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;

        int n = bulbs.size();
        for(int i = 0; i < n; i++){
            mp[bulbs[i]]++;
        }

        vector<int> ans;

        for(auto x : mp){
            if(x.second % 2 == 0){
                continue;
            }
            else{
                ans.push_back(x.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
*/