class Solution {
public:
    string decodeString(string s) {
        stack<string> sStr;
        stack<int> sInt;
            int count=0;

            string s1;
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            string s2;
            if(ch>='0' && ch <='9'){
                count = count * 10 + (ch - '0');
            }else if(ch=='['){
                sStr.push(s1);
                sInt.push(count);
                s1="";
                count=0;
            }else if(ch==']'){
                int n=sInt.top();
                sInt.pop();
                string temp="";
                for(int i=0;i<n;i++){
                    temp+=s1;
                }

                s1=sStr.top()+temp;
                sStr.pop();
            }else{
                s1=s1+ch;
            }

        }
        return s1;
    }
};