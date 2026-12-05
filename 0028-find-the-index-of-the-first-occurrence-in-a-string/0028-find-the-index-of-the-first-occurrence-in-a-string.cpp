class Solution {
public:
    int strStr(string haystack, string needle) {

        if (needle.empty()) {
            return 0;
        }
        
        if (haystack.length() < needle.length()) {
            return -1;
        }

        int i = 0;
        int j = 0;
        int k = needle.length();
        while (i < haystack.length()) {

            if (haystack[i] == needle[j]) {
                j++;
                if (j == k) {
                    return i - j + 1;
                }
            } else {
                i=i-j;
                j = 0;
            }

            i++;
        }
        
        return -1;
    }
};