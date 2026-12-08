class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char,char> sm;
        unordered_map<char,char> tm;

        for(int i=0;i<s.length();i++){
            char _s=s[i];
            char _t=t[i];
            if(sm.contains(_s) && tm.contains(_t)){
                if(sm[_s]!=_t && tm[_t]!=_s){
                    return false;
                }

            }else if(!sm.contains(_s) && !tm.contains(_t)){
                sm[_s]=_t;
                tm[_t]=_s;
            }else{
                return false;
            }
        }

        return true;
    }
};