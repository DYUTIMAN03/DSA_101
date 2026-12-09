
class Solution {
public:
    long long minimumMoves(vector<int>& nums, int k, int maxChanges) {
        vector<int> oneIndices;
        vector<long long> prefix(1, 0);

        int n = nums.size();

        // Store positions of all existing ones
        for(int i = 0; i < n; i++) {
            if(nums[i] == 1) {
                oneIndices.push_back(i);
            }
        }

        int m = oneIndices.size();

        // Build prefix sum of positions
        for(int i = 0; i < m; i++) {
            prefix.push_back(prefix.back() + oneIndices[i]);
        }

        int minOnesByTwo = max(0, k - maxChanges);

        int maxOnesByTwo = min({
            k,
            minOnesByTwo + 3,
            m
        });

        long long ans = LLONG_MAX;

        // Try different numbers of existing ones to collect
        for(int onesByTwo = minOnesByTwo;
            onesByTwo <= maxOnesByTwo;
            onesByTwo++) {

            // Try every window of this size
            for(int l = 0; l + onesByTwo <= m; l++) {

                int r = l + onesByTwo;

                // Cost of creating the remaining ones
                long long cost1 = 1LL * (k - onesByTwo) * 2;

                // Calculate movement cost using median
                int mid = (l + r) / 2;

                long long cost2 =
                    (prefix[r] - prefix[mid]) -
                    (prefix[(l + r + 1) / 2] - prefix[l]);

                ans = min(ans, cost1 + cost2);
            }
        }

        return ans;
    }
};

/*
Approach:
1. Store the indices of all existing ones in oneIndices.
2. Build a prefix sum array of these indices.
3. Calculate the minimum and maximum useful existing
   ones we can collect.
4. Try every possible number of existing ones.
5. Use a sliding window to select consecutive ones.
6. The median of the selected positions minimizes
   the total movement cost.
7. Calculate movement cost using prefix sums.
8. Add the cost of creating the remaining ones.
9. Return the minimum total cost.

TC: O(n)
    - Extracting indices: O(n).
    - Building prefix sum: O(n).
    - At most 4 possible window sizes.
    - Each window size takes O(n).

SC: O(n)
    - oneIndices and prefix arrays.
*/
