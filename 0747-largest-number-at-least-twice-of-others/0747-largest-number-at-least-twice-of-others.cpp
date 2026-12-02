class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxLimit=0;
        int maxNum=INT_MIN;
        int maxIdx=NULL;
        for(int j=0;j<nums.size();j++){
            if(nums[j]>maxNum){
                maxNum=nums[j];
                maxIdx=j;
            }
            maxLimit=maxNum/2;
        }

        for(int i=0;i<nums.size();i++){
            
            if(i!=maxIdx && nums[i]>maxLimit){
                return -1;
            }
        }
        return maxIdx;
    }
};