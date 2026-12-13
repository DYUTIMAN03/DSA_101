class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();

        int i=0, j=0;
        int zero_count = 0;
        int max_ones = 0;

        while(j<n){
            if(nums[j]==0){
                zero_count++;
            }
            while(zero_count > k){
                if(nums[i]==0){
                    zero_count--;
                }
                i++;
            }
            max_ones = max(max_ones, j-i+1);
            j++;
        }
        return max_ones;
    }
};
/*
Approach:
Use Sliding Window with two pointers i and j.
Expand the window by moving j and count the number of zeroes.
If zero_count exceeds k, shrink the window by moving i
until the number of zeroes becomes at most k.
Update max_ones using the current window length (j-i+1).

Time Complexity: O(n)
Space Complexity: O(1)
*/