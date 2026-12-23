class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> mpp;
        mpp['(']=')';
        mpp['[']=']';
        mpp['{']='}';
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            if(mpp.find(ch)!=mpp.end()){
                st.push(ch);
            }

            else{
                if(st.empty()) return false;
                if(mpp[st.top()]==ch){
                    st.pop();
                }else{
                    return false;
                }
            
            }
        }
        if(st.empty()){
            return true;
        }
        return false;
    }
};