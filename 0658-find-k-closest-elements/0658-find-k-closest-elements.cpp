class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int left=0;
        int right=arr.size();
        vector<int> res;
        if(k==arr.size()){
            return arr;
        }
        while(left<right){
            int mid=left+(right-left)/2;

            if(arr[mid]>=x){
                right=mid;
            }else{
                left=mid+1;
            }
        }
        left=right-1;
        int i=0;
        while(i<k){
            if(left==-1){
                right++;
            }
            else if(right==arr.size()){
                left--;
            }else if(abs(arr[right]-x)<abs(arr[left]-x)){
                right++;
            }else{
                left--;
            }
            i++;
        }
        for(int j=left+1;j<right;j++){
            res.push_back(arr[j]);
        }

        return res;

    }
};