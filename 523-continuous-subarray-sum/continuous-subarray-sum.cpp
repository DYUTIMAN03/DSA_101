class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> mp;
        int sum = 0;
        mp[0] = -1;

        for(int i=0; i<n; i++){
            sum += nums[i];
            int remainder = sum % k;

            if(mp.find(remainder) != mp.end()){
                if(i - mp[remainder] >= 2){
                    return true;
                }
            }    
            else{
                mp[remainder] = i;
            }       
        }
        return false;
    }
};

/*

Approach: Prefix Sum + HashMap (Modulo)
1. Initialize a prefix sum variable sum = 0 to calculate the cumulative sum of the array.
2. Create an unordered_map to store remainder → index, where the remainder is sum % k.
3. Initialize mp[0] = -1 to handle subarrays starting from index 0.
4. Traverse the array and calculate the prefix sum at every index.
5. Calculate remainder = sum % k.
6. Check if the remainder already exists in the map:
   - If it exists, calculate i - mp[remainder].
   - If the difference is at least 2, return true because we found a continuous subarray of at least two elements whose sum is divisible by k.
   - If it doesn't exist, store the remainder and its index in the map.
7. If no valid subarray is found, return false.

Complexity Analysis
- T.C: O(n) average case. We traverse the array once, with O(1) average hashmap operations.
- S.C: O(n). The hashmap can store up to n different remainders.

*/

/* BRUTE o(N^2) soln

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {

        int n = nums.size();

        for(int i = 0; i < n; i++) {
            int sum = 0;

            for(int j = i; j < n; j++) {
                sum += nums[j];
                if(j - i + 1 >= 2 && sum % k == 0)
                    return true;
            }
        }
        return false;
    }
};

*/