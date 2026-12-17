class Solution {
private:
    void countSort(vector<int>& arr, int col){
        vector<int> counts(10);
        int powVal = 1;
        for(int i = 1; i < col; i++){
            powVal *= 10;
        }
        for(int i=0;i<arr.size();i++){
            int idx=(arr[i]/powVal)%10;
            counts[idx]++;
        }

        int startIdx=0;
        for(int i=0;i<counts.size();i++){
            int curr=counts[i];
            counts[i]=startIdx;
            startIdx+=curr;
        }
        vector<int> output(arr.size());

        for (int i = 0; i < arr.size(); i++) {
            int idx = (arr[i] / powVal) % 10;
            output[counts[idx]] = arr[i];
            counts[idx]++;
        }

        arr = output;
    }
public:
    int maximumGap(vector<int>& nums) {
        if(nums.size()<2){
            return 0;
        }

        vector<int> arr=nums;
        int maxEle=arr[0];
        for(int num:arr){
            maxEle=max(maxEle, num);
        }

        int width=0;
        while(maxEle!=0){
            maxEle=maxEle/10;
            width++;
        }

        for(int i=1;i<=width;i++){
            countSort(arr, i);
        }

        int maxG=arr[1]-arr[0];
        for(int i=2;i<nums.size();i++){
            maxG=max(maxG,arr[i]-arr[i-1]);
        }

        return maxG;
    }
};