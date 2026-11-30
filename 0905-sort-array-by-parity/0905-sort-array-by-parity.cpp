class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0;
        int j =nums.size()-1;

        while(i<j){
            int mod1=nums[i]%2;
            int mod2=nums[j]%2;

            if(mod1==1 && mod2==0){
                swap(nums[i],nums[j]);
            }

            if(mod1==0){
                i++;
            }
            if(mod2==1){
                j--;
            }
        }
        return nums;

    }
};