class Solution {
public:
    int maxSum(vector<int>& nums) {
        unordered_set<int> st;
        int sum = 0;
        int maximum = INT_MIN;

        for(int i=0; i<nums.size(); i++){
            maximum = max(maximum, nums[i]);

            if(nums[i] > 0 && st.find(nums[i]) == st.end()){
                sum += nums[i];
                st.insert(nums[i]);
            }
        }
        if(sum == 0) return maximum;
        return sum;
    }
};

/*
Approach:
Use an unordered_set to store unique positive numbers.
Add each unique positive number to sum.
Track the maximum element to handle arrays containing no positive numbers.

Time Complexity: O(n) average
Space Complexity: O(n)
*/

/*
class Solution {
public:
    int maxSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int sum = 0;
        int maxi = nums.back();

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > 0 && (i == 0 || nums[i] != nums[i-1])) {
                sum += nums[i];
            }
        }

        return sum > 0 ? sum : maxi;
    }
};


Approach:
Sort the array.
Add every unique positive element.
If no positive element exists, return the maximum element.

Time Complexity: O(n log n)
Space Complexity: O(1) auxiliary (excluding sorting stack)
*/
