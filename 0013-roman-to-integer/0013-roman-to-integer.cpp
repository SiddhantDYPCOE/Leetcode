class Solution {
public:
    int romanToInt(string s) {
        unordered_map<string, int> mpp = {
            {"I", 1},    {"V", 5},   {"X", 10},   {"L", 50},
            {"C", 100},  {"D", 500}, {"M", 1000},

            {"IV", 4},   {"IX", 9},  {"XL", 40},  {"XC", 90},
            {"CD", 400}, {"CM", 900}};
            int ans=0;
            for(int i=0;i<s.length();i++){
                if(i+1<s.length() && mpp.find(s.substr(i,2))!=mpp.end()){
                    ans+=mpp[s.substr(i,2)];
                    i++;
                }else{
                    ans+=mpp[s.substr(i,1)];
                }
            }
            return ans;
    }
};