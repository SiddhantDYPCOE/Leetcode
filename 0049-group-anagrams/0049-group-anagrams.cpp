class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        

        int i=0;
        unordered_map<string, vector<string>> mpp;
        while(i<strs.size()){ 
            string sortedString=strs[i];
            sort(sortedString.begin(), sortedString.end());
            

            mpp[sortedString].push_back(strs[i]);
            i++;
        }
        vector<vector<string>> ans;
        for(auto it: mpp){
            ans.push_back(it.second);
        }

        return ans;
    }
};