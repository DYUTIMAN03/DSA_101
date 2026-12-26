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