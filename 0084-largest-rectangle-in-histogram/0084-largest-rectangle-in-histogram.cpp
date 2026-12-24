class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> nsei(heights.size(), heights.size());
        vector<int> psei(heights.size(), -1);
        stack<int> st;
        for(int i=0;i<heights.size();i++){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }

                int idx=st.top();
                if(heights[i]<heights[idx]){
                    nsei[idx]=i;
                    st.pop();
                }else{
                    st.push(i);
                    break;
                }
            }
        }

        while(!st.empty()) {
    st.pop();
}

        for(int i=heights.size()-1;i>=0;i--){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }

                int idx=st.top();
                if(heights[i]<heights[idx]){
                    psei[idx]=i;
                    st.pop();
                }else{
                    st.push(i);
                    break;
                }
            }
        }
        int maxH=0;
        for(int i=0;i<=heights.size()-1;i++){
            int width = nsei[i] - psei[i] - 1;
            int area = width * heights[i];

            maxH = max(maxH, area);
        }
        return maxH;
    }
};