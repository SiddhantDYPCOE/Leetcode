class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int> st;

        for (int i = 0; i < num.length(); i++) {
            char ch = num[i];
            int n = ch - '0';

            while (true) {
                if (st.empty()) {
                    st.push(n);
                    break;
                }

                int sInt = st.top();
                if (sInt > n && k > 0) {
                    st.pop();
                    k--;
                    
                } else {
                    st.push(n);
                    break;
                }
            }
        }
        while (k > 0 && !st.empty()) {
            st.pop();
            k--;
        }
        string op;
        while (!st.empty()) {
            op += (st.top() + '0');
            st.pop();
        }
        
        
            
        reverse(op.begin(), op.end());
int i = 0;
        while (i < op.length() && op[i] == '0') {
            i++;
        }
        op = op.substr(i);
        if (op.empty())return "0";
        return op;
    }
};