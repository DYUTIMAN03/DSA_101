class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int l = 0, r = n - 1;

        while(l < r) {
            int mid = l + (r - l) / 2;

            if(nums[mid] > nums[r]) {  // Bad half
                l = mid + 1;           // Move right
            }
            else {
                r = mid;               // Move left
            }
        }
        return nums[l];
    }
};