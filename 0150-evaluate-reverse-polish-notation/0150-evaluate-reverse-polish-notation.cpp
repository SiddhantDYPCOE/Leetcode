class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        string op = "+*/-";
        stack<int> st;
        for (int i = 0; i < tokens.size(); i++) {
            string token = tokens[i];

            if (op.find(token) != string::npos) {
                int val = 0;
                int op2 = st.top();
                st.pop();
                int op1 = st.top();
                st.pop();

                switch(token[0]) {
                    case '+':
                        val = op1 + op2;
                        break;
                    case '-':
                        val = op1 - op2;
                        break;
                    case '*':
                        val = op1 * op2;
                        break;
                    case '/':
                        val = op1 / op2;
                        break;
                }
                st.push(val);
            } else {
                st.push(stoi(token));
            }
        }
        return st.top();
    }
};