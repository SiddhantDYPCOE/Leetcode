class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int,int>> list;
        int row=mat.size();
        int col=mat[0].size();
        for(int i=0;i<row;i++){
            int soldier=0;
            for(int j=0;j<col;j++){
                if(mat[i][j]==0){
                    break;
                }
                soldier++;
            }

            list.push_back({soldier, i});
        }

        sort(list.begin(),list.end(), [](pair<int, int> a, pair<int, int> b){
            return a.first == b.first ? a.second < b.second : a.first < b.first;
        });

        vector<int> res(k);
        for(int i=0;i<res.size();i++){
            res[i]=list[i].second;
        }

        return res;
    }
};