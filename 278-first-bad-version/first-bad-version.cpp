//Approach (Binary Search on Answer)
//T.C : O(log(n))
//S.C : O(1)
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, r = n;
        int result = -1;

        while(l <= r) {
            int mid = l + (r-l)/2; //avoiding overflow for large inputs

            if(isBadVersion(mid)) {
                result = mid;
                r = mid-1;
            } else {
                l = mid+1;
            }
        }
        return result;
    }
};

/*
//linear search - simple for loop
// tc: o(n), sc: o(1)

class Solution {
public:
    int firstBadVersion(int n) {
        for(int i = 1; i <= n; i++) {
            if(isBadVersion(i)) {
                return i;
            }
        }
        return -1;
    }
};

*/