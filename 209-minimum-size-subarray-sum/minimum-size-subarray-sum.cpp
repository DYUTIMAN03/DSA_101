class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int i = 0, j = 0;
        int minL = INT_MAX;

        while(j<n){
            sum += nums[j];
            while(sum >= target){
                minL = min(minL, j-i+1);
                sum -= nums[i];
                i++;
            }
            j++;
        }
        return minL == INT_MAX? 0 : minL;

    }
};

// Approach: Variable Size Sliding Window
// 1. Initialize two pointers i and j at 0, sum = 0, and minL = INT_MAX.
// 2. Expand the window by adding nums[j] to sum.
// 3. When sum >= target, update minL with the current window length (j - i + 1).
// 4. Shrink the window by subtracting nums[i] from sum and incrementing i.
// 5. Repeat shrinking while sum >= target to find the smallest valid subarray.
// 6. Move j forward and continue until the array ends.
// 7. Return 0 if no valid subarray exists; otherwise, return minL.
// Complexity
// - Time Complexity: \(O(n)\), both pointers traverse the array at most once.
// - Space Complexity: \(O(1)\), only a few extra variables are used.