class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int count=0;

        for(int start=0;count<nums.size();start++){
            int prevval=nums[start];
            int nextIdx=start;

            do{
                nextIdx=(nextIdx+k)%nums.size();
                int temp=nums[nextIdx];
                nums[nextIdx]=prevval;
                prevval=temp;
                count++;
            }while(start!=nextIdx);
        }
    }
};