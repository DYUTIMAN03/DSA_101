class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {

        int n = nums.size();
        unordered_map<int, int> mp;

        for(int i=0; i<n; i++){
            if(mp.find(nums[i]) != mp.end() && abs(mp[nums[i]] - i) <= k){
                return true;
            }
            else{
                mp[nums[i]] = i;
            }
        }
        return false;
    }
};

// Approach: Hash Map
// Store each number as a key and its most recent index as the value.
// Check if the current number already exists in the map.
// If it exists, calculate the distance between the previous index and current index.
// If the distance <= k, return true.
// Otherwise, update the number's index in the map.
// If no valid duplicate is found, return false.

// T.C: O(n) average, where n is the size of the array.
// S.C: O(n), for storing elements and their indices in the map.