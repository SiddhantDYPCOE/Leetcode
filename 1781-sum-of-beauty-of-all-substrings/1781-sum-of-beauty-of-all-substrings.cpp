class Solution {
public:
    int beautySum(string s) {
        int count=0;
        for(int i=0;i<s.length();i++){
            unordered_map<char, int> mpp;
            for(int j =i;j<s.length();j++){
                mpp[s[j]]++;
                int maxi=0;
                int mini=INT_MAX;

                for(auto it:mpp){
                    maxi=max(maxi, it.second);
                    mini=min(mini, it.second);
                }

                count+=maxi-mini;
            }
        }
        return count;
    }
};