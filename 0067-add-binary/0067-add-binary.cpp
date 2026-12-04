class Solution {
public:
    string addBinary(string a, string b) {
        int sum = 0;
        int carry = 0;
        string ans;
        int aLen = a.length();
        int bLen = b.length();

        int j = bLen - 1;
        int i=aLen-1;
        while (j >= 0 || i>=0 ||carry) {
            sum=carry;
                if(i>=0){
                    sum+=a[i]-'0';
                }
                if(j>=0){
                    sum+=b[j]-'0';
                }
                carry = sum / 2;
                sum = sum % 2;
                ans.push_back(sum + '0');
                j--;
                i--;
            
        }
reverse(ans.begin(), ans.end());
        return ans;
    }
};