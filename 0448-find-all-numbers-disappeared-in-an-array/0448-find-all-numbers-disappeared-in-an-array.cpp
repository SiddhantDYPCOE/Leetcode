class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;
        for(int i =0;i<nums.size();i++){
            int updateIdx=abs(nums[i])-1;

            if(nums[updateIdx]<0){
                continue;
            }

            nums[updateIdx]= -nums[updateIdx];
        }

        for(int j=0;j<nums.size();j++){
            if(nums[j]>0){
                ans.push_back(j+1);
            }
        }
        return ans;
    }
};