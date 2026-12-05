class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int minLen=strs[0].length();
        int j=0;
        for(int i=0;i<strs.size()-1;i++){
            string first=strs[i];
            string second=strs[i+1];

            int j=0;
            int minS=min(first.length(), second.length());
            while(j<minS){
                if(first[j]!=second[j]){
                    break;
                }
                if(j==minLen) break;

                j++;
            }

            minLen=min(j,minLen);
        }

        return strs[0].substr(0,minLen);

    }
};