class Solution {
public:
    int trap(vector<int>& height) {
        int left=1;
        int right=height.size()-2;
        int water=0;

        int leftMax=height[0];
        int rightMax=height[height.size()-1];
        while(left<=right){
            leftMax=max(leftMax, height[left]);
            rightMax=max(rightMax, height[right]);

            if(rightMax<leftMax){
                water=water+rightMax-height[right];
                right--;
            }
            else{
                water=water+leftMax-height[left];
                left++;
            }
        }
        return water;

    }
};