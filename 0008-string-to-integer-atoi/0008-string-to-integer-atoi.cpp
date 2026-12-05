class Solution {
private:
    bool isDigit(char c){
        return c>='0' && c<='9';
    }
public:
    int myAtoi(string s) {
        int i=0;
        int num=0;
        while(i<s.length() && s[i]==' '){
            i++;
        }
        int sign=1;
        if(i<s.length()){
            if(s[i]=='-'){
                sign=-1;
                i++;
            }else if(s[i]=='+'){
                i++;
            }
        }

        while(i<s.length() && isDigit(s[i])){
            int digit=s[i]-'0';

            if(num>INT_MAX/10){
                return sign==1 ? INT_MAX : INT_MIN;
            }

            if(num==INT_MAX/10){
                if(sign==1){
                    if(digit>=7){
                        return INT_MAX;
                    }
                }else if(sign==-1 && digit>=8){
                    return INT_MIN;
                }
            }

            num=num*10+digit;
            i++;
        }

        

        return sign*num;
    }
};