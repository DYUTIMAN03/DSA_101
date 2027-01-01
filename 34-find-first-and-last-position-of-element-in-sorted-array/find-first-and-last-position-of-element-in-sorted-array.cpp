class Solution {
public:
    int find_LeftMost(vector<int>& nums, int target){
        int n = nums.size();
        int l=0, r=n-1;
        int result = -1;

        while(l<=r){
            int mid = l + (r-l)/2;
            
            if(nums[mid] == target){
                result = mid;
                r = mid-1;
            }
            else if(nums[mid] < target){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
        return result;
    }
    
    int find_RightMost(vector<int>& nums, int target){
        int n = nums.size();
        int l=0, r=n-1;
        int result = -1;

        while(l<=r){
            int mid = l + (r-l)/2;
            
            if(nums[mid] == target){
                result = mid;
                l = mid+1;
            }
            else if(nums[mid] < target){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
        return result;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int LeftMost = find_LeftMost(nums, target);
        int RightMost = find_RightMost(nums, target);

        return {LeftMost, RightMost};
    }
};


/*
linear search not allowed in the qn;  o(n) not allowed

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = -1, last = -1;
        int n = nums.size();

        for(int i=0; i<n; i++){
            if(nums[i] == target){
                if(first == -1){
                    first = i;
                }
                last = i;
            }
        }
        return {first, last};
    }
};
*/

/*
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = -1, last = -1;
        int n = nums.size();
                                                       // Find first occurrence
        for(int i = 0; i < n; i++) {
            if(nums[i] == target) {
                first = i;
                break;
            }
        }
                                                       // If target doesn't exist
        if(first == -1) return {-1, -1};
                                                       // Find last occurrence
        for(int i = first; i < n; i++) {
            if(nums[i] == target) {
                last = i;
            }
        }
        return {first, last};
    }
};
*/