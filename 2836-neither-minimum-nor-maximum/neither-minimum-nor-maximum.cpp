
class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        if(nums.size() < 3)
            return -1;

        sort(nums.begin(), nums.end());

        return nums[1];
    }
};

/*
T.C: O(n log n) - sorting
S.C: O(1) - excluding sorting implementation space
*/
