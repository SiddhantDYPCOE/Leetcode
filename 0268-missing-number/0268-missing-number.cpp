class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int missingN=0;
        for(int i=0;i<nums.size();i++){
            missingN=missingN^(i^nums[i]);
        }
        return missingN^nums.size();
    }
};