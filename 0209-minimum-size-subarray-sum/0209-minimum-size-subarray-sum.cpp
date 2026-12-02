class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0;
        int r=0;
        int minLen=INT_MAX;
        int ans=INT_MAX;
        long long sum=0;
        while(r<nums.size()){
            sum+=nums[r];
            while(sum>=target){
                minLen=r-l+1;
                ans=min(minLen,ans);
                sum-=nums[l];
                l++;
            }
            r++;
        }
        return ans == INT_MAX ? 0 : ans;
    }
};