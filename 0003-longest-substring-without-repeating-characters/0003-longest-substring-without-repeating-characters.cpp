class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mpp;
        int l=0;
        int r=0;
        int len=0;
        int maxLen=0;
        while(r<s.length()){
            if(mpp.find(s[r])!=mpp.end()){
                mpp[s[l]]--;
                if(mpp[s[l]]==0){
                    mpp.erase(s[l]);
                }
                l++;
            }else{
                mpp[s[r]]++;
                r++;
            }
            len=r-l;
            maxLen=max(len, maxLen);

        }
        return maxLen;
    }
};