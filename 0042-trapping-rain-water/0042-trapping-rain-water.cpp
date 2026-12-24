class Solution {
public:
    int trap(vector<int>& height) {
        int water=0;
        stack<int> st;

        for(int i=0;i<height.size();i++){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }
                int idx=st.top();
                if(height[i]>height[idx]){
                    st.pop();

                    if(st.empty()){
                        st.push(i);
                        break;
                    }

                    int leftIdx=st.top();
                    water=water+(min(height[leftIdx], height[i])-height[idx])*(i-leftIdx-1);
                }else{
                    st.push(i);
                    break;
                }

            }
        }

        return water;
    }
};