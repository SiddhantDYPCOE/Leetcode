class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string, int> mList1;
        int i=0;
        while(i<list1.size()){
            mList1[list1[i]]=i;
            i++;
        }
        vector<string> ans;
        int j=0;

        int minIndex=INT_MAX;
        while(j<list2.size()){
            if(mList1.find(list2[j])!=mList1.end()){
                if(mList1[list2[j]]+j<minIndex){
                    ans.clear();
                    ans.push_back(list2[j]);
                    minIndex=mList1[list2[j]]+j;
                }else if(mList1[list2[j]]+j==minIndex){
                    ans.push_back(list2[j]);
                }
            }
            j++;
        }
        return ans;
    }
};