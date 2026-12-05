class Solution {
private:
    void reverse(string& s, int start, int end) {
        while (start <= end) {
            int temp = s[start];
            s[start] = s[end];
            s[end] = temp;
            start++;
            end--;
        }
    }

public:
    string reverseWords(string s) {
        int l = 0;
        int r = s.length() - 1;
        while (l < s.length() && s[l] == ' ') {
            l++;
        }
        while (r >= 0 && s[r] == ' ') {
            r--;
        }
        string cleanS;
        while (l <= r) {
            if (s[l] != ' ') {
                cleanS.push_back(s[l]);
            } else if (s[l] == ' ') {
                if (s[l - 1] != ' ') {
                    cleanS.push_back(s[l]);
                }
            }
            l++;
        }
        reverse(cleanS, 0, cleanS.length() - 1);
        int start = 0;
        int end = 0;
        while (end < cleanS.length()) {
            if (cleanS[end] == ' ') {
                reverse(cleanS, start, end - 1);
                start = end + 1;
            } 
            end++;
            
        }
        reverse(cleanS, start, end - 1);
        return cleanS;
    }
};