class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int &num : nums){
            mp[num]++;
        }

        int result = 0;

        for( int &num : nums){
            int minNum = num;
            int maxNum = num + 1;

            if(mp.count(maxNum)){                  //if(mp.find(maxNum) != mp.end())
                result = max(result, mp[minNum] + mp[maxNum]);
            }
        }
        return result;
    }
};

// Approach:
// 1. Store the frequency of each number using an unordered_map.
// 2. For every number, check whether num + 1 exists.
// 3. If it exists, add both frequencies.
// 4. Update the maximum subsequence length.

// Time Complexity: O(n) average
// Space Complexity: O(n)


        // for(auto &it : mp){
        //     int it = it.first();
        //     if(mp.find(it+1) != mp.end()){
        //         result = max(result, mp[minNum] + mp[maxNum]);
        //     }
        // }
