class Solution {
public:

    bool allZeroes(const vector<int>& array) {
        for (int i : array) {
            if (i != 0) {
                return false;
            }
        }
        return true;
    }

    vector<int> findAnagrams(string &txt, string &pat) {
        int n = txt.size();
        int k = pat.size();

        vector<int> array(26, 0);
        vector<int> result;

        for (int i = 0; i < k; i++) {
            array[pat[i] - 'a']++;
        }

        int i = 0, j = 0;

        while (j < n) {
            array[txt[j] - 'a']--;
            if (j - i + 1 == k) {
                if (allZeroes(array)) {
                    result.push_back(i);
                }
                array[txt[i] - 'a']++;
                i++;
            }
            j++;
        }
        return result;
    }
};

// Approach: Sliding Window + Frequency Array
// 1. Create a frequency array of size 26 to store the character frequencies of pat.
// 2. Use two pointers, i and j, to maintain a sliding window of size k.
// 3. Decrease the frequency when a new character (txt[j]) enters the window.
// 4. When the window size becomes k, check whether all frequencies are zero using allZeroes().
// 5. If all frequencies are zero, store the starting index i in result.
// 6. Increase the frequency of the outgoing character (txt[i]) and move i forward.
// 7. Continue until j reaches the end of the string.

// Complexity
// - Time Complexity: \(O(26 \times n) = O(n)\), since allZeroes() checks 26 elements for each window.
// - Space Complexity: \(O(1)\), since the frequency array has a fixed size of 26, excluding the output array.