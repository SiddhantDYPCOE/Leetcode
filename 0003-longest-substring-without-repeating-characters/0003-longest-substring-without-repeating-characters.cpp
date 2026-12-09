class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mpp;
        int l = 0;
        int r = 0;
        int len = 0;
        int maxLen = 0;
        while (r < s.length()) {
            if (mpp.find(s[r]) != mpp.end()) {
                if (mpp[s[r]] >= l) {

                    l = mpp[s[r]] + 1;
                }
            }
            
                mpp[s[r]] = r;
                r++;

                len = r - l;
                maxLen = max(len, maxLen);
        }
        return maxLen;
    }
};