class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
int max=-1;
        for(int i=n-1;i>=0;i--){
           int curr=arr[i];
            
            if(i==n-1) {
                arr[i]=-1;
            }else{
                arr[i]=max;
            }
             
            if(curr>max){
                max=curr;
            }
        }
        return arr;
    }
};