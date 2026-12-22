class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency of every character
        for(char ch : s) {
            freq[ch - 'a']++;
        }

        // Sort frequencies in ascending order
        sort(freq.begin(), freq.end());

        // Delete all frequencies except the largest k
        return accumulate(freq.begin(), freq.end() - k, 0);
    }
};