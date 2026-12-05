class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();

        if(k==0) return nums;

        vector<int>result(n, -1);
        if(n < 2*k+1) return result;

        vector<long long> prefixSum(n, 0);
        prefixSum[0] = nums[0];
        for(int i=1; i<n; i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        for(int i=k; i<=n-k-1; i++){
            int left_idx = i-k;
            int right_idx = i+k;

            long long sum = 0;

            if(left_idx == 0)
                sum = prefixSum[right_idx];
            else
                sum = prefixSum[right_idx] - prefixSum[left_idx-1];

            result[i] = sum/(2*k+1);
        }
        return result;
    }
};

// Approach: Prefix Sum

// 1. First, calculate the size of the array n.
// 2. If k == 0, return the original array because every element is its own average.
// 3. Initialize a result vector of size n with -1, since indices without a complete window of 2*k+1 elements should remain -1.
// 4. If n < 2*k+1, return the result because a complete window cannot be formed.
// 5. Create a prefix sum array where:
//    - prefixSum[i] stores the sum of all elements from index 0 to i.
// 6. Iterate from i = k to i = n-k-1.
// 7. Calculate the window boundaries:
//    - left_idx = i-k
//    - right_idx = i+k
// 8. Calculate the window sum:
//    - If left_idx == 0, use prefixSum[right_idx].
//    - Otherwise, use prefixSum[right_idx] - prefixSum[left_idx-1].
// 9. Divide the sum by 2*k+1 to get the average and store it in result[i].
// 10. Return the result vector.


/*
class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();

        if (k == 0) return nums;

        vector<int> result(n, -1);

        if (n < 2*k+1) return result;

        // Average for the first center
        long long window = 0;

        int left = 0;
        int right = 2 * k;
        int i = k;

        for (int j = left; j <= right; j++) {
            window += nums[j];
        }
        result[i] = window / (2*k+1);
        i++;
        right++;

        // Slide the window
        while (right < n) {
            int out_of_window = nums[left];
            int came_to_window = nums[right];

            window = window + came_to_window - out_of_window;

            result[i] = window / (2*k+1);
            i++;
            right++;
            left++;
        }
        return result;
    }
};

// Approach: Sliding Window
// 1. Initialize a window of size 2*k+1 and calculate its sum.
// 2. Calculate the average for the first valid center index k.
// 3. Slide the window one position to the right.
// 4. Subtract the element going out of the window (left).
// 5. Add the new element entering the window (right).
// 6. Calculate the new average and store it in the result vector.
// 7. Continue until the window reaches the end of the array.
// 8. Indices without a complete window remain -1.
//
// T.C: O(n) - Initial window takes O(k), and sliding takes O(n).
// S.C: O(n) - Result vector takes O(n); auxiliary space is O(1).
*/