class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxNum1=INT_MIN;
        int maxNum2=INT_MIN;
        int maxIdx=NULL;
        for(int i =0;i<nums.size();i++){
            if(nums[i]>maxNum1){
                maxNum2=maxNum1;
                maxNum1=nums[i];
                maxIdx=i;
            }
            else if(nums[i]>maxNum2){
                maxNum2=nums[i];
            }
        }

        if(maxNum1>=maxNum2*2){
            return maxIdx;
        }

        return -1;
    }
};