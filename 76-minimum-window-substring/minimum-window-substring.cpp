class Solution {
public:
    string minWindow(string s, string t) {

        int n = s.length();
        map<char, int>mp;

        for(char& ch:t){
            mp[ch]++;
        }

        int requiredCount = t.length();
        int i=0, j=0;
        int minStart = 0;
        int minWindow = INT_MAX;

        while(j<n){
            char ch_j = s[j];

            if(mp[ch_j]>0){
                requiredCount--;
            }
            mp[ch_j]--;

            while(requiredCount == 0){
                if(minWindow > j-i+1){
                    minWindow = j-i+1;
                    minStart = i;
                }

                char ch_i = s[i];
                mp[ch_i]++;

                if(mp[ch_i]>0){
                    requiredCount++;
                }
                i++;
            }
            j++;
        }
        return minWindow == INT_MAX ? "" : s.substr(minStart, minWindow);
    }
};

/*
Approach:
1. Store the frequency of every character in t using a map.
2. Expand the window using j.
3. If s[j] is a required character, decrease requiredCount.
4. Decrease its frequency in the map.
5. When requiredCount becomes 0, the window contains all characters of t.
6. Update the minimum window length and starting position.
7. Shrink the window from the left using i.
8. If removing a character makes the window invalid,
   increase requiredCount.
9. Continue until j reaches the end.

TC: O(n log k + m log k)
SC: O(k)

n = length of s
m = length of t
k = number of distinct characters in t.
*/