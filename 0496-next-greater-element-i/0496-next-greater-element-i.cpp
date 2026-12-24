class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        unordered_map<int, int> mpp;

        st.push(0);
        for(int i=1;i<nums2.size();i++){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }
                int idx=st.top();
                if(nums2[i]>nums2[idx]){
                    mpp[nums2[idx]]=nums2[i];
                    st.pop();
                }else{
                    st.push(i);
                    break;
                }
            }
        }
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            if(mpp.find(nums1[i])==mpp.end()){
                ans.push_back(-1);
            }else{
                ans.push_back(mpp[nums1[i]]);
            }

            
        }
        return ans;
    }
};