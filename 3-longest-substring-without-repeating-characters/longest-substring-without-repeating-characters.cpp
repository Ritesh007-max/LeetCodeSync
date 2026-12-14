class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0, right = 0, maxLen = 0;
        unordered_map<char, int> window_freq;

        for (right = 0; right < s.size(); right++) {
            window_freq[s[right]]++;

            while (window_freq[s[right]] > 1) {
                window_freq[s[left]]--;
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};