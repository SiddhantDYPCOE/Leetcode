class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long max1=LLONG_MIN;
        long long max2=LLONG_MIN;
        long long max3=LLONG_MIN;

        for(int i=0;i<nums.size();i++){
            if(max1 != LLONG_MIN && max1==nums[i] || max2 != LLONG_MIN && max2==nums[i] || max3 != LLONG_MIN && max3==nums[i]){
                continue;
            }

            if(max1==LLONG_MIN || nums[i]>max1){
                max3=max2;
                max2=max1;
                max1=nums[i];
            }else if(max2==LLONG_MIN || nums[i]>max2){
                max3=max2;
                max2=nums[i];
            }else if(max3==LLONG_MIN||nums[i]>max3){
                max3=nums[i];
            }
        }
       return max3 == LLONG_MIN ? max1 : max3;
    }
};