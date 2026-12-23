class Solution {
public:
    int countPrimes(int n) {
        if(n<=1) return 0;
        vector<bool> arr(n, false);
        int count=0;

        for(int i=2;i<=sqrt(n);i++){
            if(arr[i]){
                continue;
            }
            for(int j=i*i;j<n;j=j+i){
                arr[j]=true;
            }
        }

        for(int i=2;i<n;i++){
            if(!arr[i]){
                count++;
            }
        }
        return count;
    }
};