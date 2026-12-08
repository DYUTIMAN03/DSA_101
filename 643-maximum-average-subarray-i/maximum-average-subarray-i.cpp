/*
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
*/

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

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();

        int sum = 0;
        int maxSum = INT_MIN;

        int i=0, j=0;
        while(j<n){
            sum += nums[j];

            if(j-i+1 == k){
                maxSum = max(maxSum, sum);
                sum -= nums[i];
                i++;
                j++;
            }
            else if(j-i+1 < k){
                j++;
            }
        }
        return (double)maxSum/k;
    }
};

/*
Approach:
1. Use two pointers i and j to maintain a window.
2. Add nums[j] to the current window sum.
3. If window size is less than k, move j forward.
4. If window size becomes k:
   - Update maxSum.
   - Remove nums[i] from the sum.
   - Move both i and j forward.
5. Return maxSum / k.

TC: O(n)
SC: O(1)
*/