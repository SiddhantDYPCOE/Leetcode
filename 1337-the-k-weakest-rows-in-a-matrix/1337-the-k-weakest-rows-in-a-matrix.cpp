class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        priority_queue<pair<int,int>, vector<pair<int,int>>> pq;

        for(int i=0;i<mat.size();i++){
            int l=0;
            int r=mat[0].size();
            int soldier=0;
            while(l<r){
                int mid=l+(r-l)/2;

                if(mat[i][mid]==0){
                    r=mid;
                }else{
                    l=mid+1;
                }

            }
            soldier=l;

            pq.push({soldier, i});
            if(pq.size()>k){
                pq.pop();
            } 
        }

        vector<int> op(k);
        for(int i = k-1; i >= 0; i--) {
            op[i] = pq.top().second;
            pq.pop();
        }

        return op;
    }
};