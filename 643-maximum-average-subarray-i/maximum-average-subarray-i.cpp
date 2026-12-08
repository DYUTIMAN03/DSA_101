class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int>prefixSum(n);
        prefixSum[0] = nums[0];
        for(int i=1; i<n; i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        int maxSum = prefixSum[k-1];

        for(int i=k; i<n; i++){
            int sum = prefixSum[i] - prefixSum[i-k];
            maxSum = max(maxSum, sum);
        }
        return (double)maxSum/k;
    }
};

/*
Approach:
1. Create a prefix sum array where each index
   stores the cumulative sum.
2. Calculate the sum of the first k elements.
3. Iterate through the remaining elements.
4. Calculate each window sum using:
   prefix[i] - prefix[i-k].
5. Update maxSum and return maxSum / k.

TC: O(n)
SC: O(n)
*/