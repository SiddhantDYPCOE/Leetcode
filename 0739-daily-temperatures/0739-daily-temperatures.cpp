class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> st;
        vector<int> ans(temperatures.size(), 0);
        for(int i =0;i<temperatures.size();i++){
            

            while(!st.empty() && temperatures[i]>st.top().first){
                int day=i-st.top().second;
                ans[st.top().second]=day;
                st.pop();
            }

            st.push({temperatures[i], i});
        }
        return ans;
    }
};