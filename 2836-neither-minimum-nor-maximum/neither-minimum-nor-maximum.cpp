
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


/*

class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        if(nums.size() < 3)
            return -1;

        int a = nums[0];
        int b = nums[1];
        int c = nums[2];

        if((a > b && a < c) || (a < b && a > c))
            return a;

        if((b > a && b < c) || (b < a && b > c))
            return b;

        return c;
    }
};

/*
T.C: O(1)
S.C: O(1)
*/
