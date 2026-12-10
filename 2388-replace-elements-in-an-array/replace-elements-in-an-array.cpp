/*
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        int n = nums.size();

        // Store value -> index
        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        // Process operations
        for(int i = 0; i < operations.size(); i++) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = mp[oldVal]; //Find old number's index
            nums[idx] = newVal;   //Replace number in array

            mp.erase(oldVal);    //Remove old number from map
            mp[newVal] = idx;    //Store new number's index
        }

        return nums;
    }
};

// Approach:
// 1. Store each element and its index in an unordered_map (value -> index).
// 2. Traverse the operations array.
// 3. Find the index of oldVal using the map.
// 4. Replace nums[idx] with newVal.
// 5. Erase the old mapping and update the map with newVal and its index.
// 6. Return the modified array.

// Time Complexity: O(N + M) average
// Space Complexity: O(N)
// N = size of nums, M = number of operations
*/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++)
        {
            nums[mp[operations[i][0]]]=operations[i][1];
            mp[operations[i][1]]=mp[operations[i][0]];
        }
        return nums;
    }
};