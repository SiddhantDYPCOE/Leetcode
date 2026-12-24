class Solution {
private:
    int findArea(vector<int> histoMat){
        stack<int> st;
        int maxH=0;

        vector<int> nsei(histoMat.size(),histoMat.size());
        vector<int> psei(histoMat.size(),-1);

        for(int i=0;i<histoMat.size();i++){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }

                int idx=st.top();
                if(histoMat[i]<histoMat[idx]){
                    nsei[idx]=i;
                    st.pop();
                }else{
                    st.push(i);
                    break;
                }
            }
        }

        while(!st.empty()){
            st.pop();
        }

        for(int i=histoMat.size()-1;i>=0;i--){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }

                int idx=st.top();
                if(histoMat[i]<histoMat[idx]){
                    psei[idx]=i;
                    st.pop();
                }else{
                    st.push(i);
                    break;
                }
            }
        }

        for(int i=0;i<histoMat.size();i++){
           int width = nsei[i] - psei[i] - 1;
            maxH = max(maxH, histoMat[i] * width);
        }
        return maxH;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if(matrix.empty() || matrix[0].empty()) return 0;
        vector<vector<int>> histoMat(matrix.size(),vector<int>(matrix[0].size(), 0));
        int maxA=0;
        for(int col=0;col<matrix[0].size();col++){
            histoMat[0][col]=matrix[0][col]=='1'? 1 : 0;
        }
        maxA=max(maxA, findArea(histoMat[0]));
        for(int row=1;row<matrix.size();row++){
            for(int col=0;col<matrix[0].size();col++){
                histoMat[row][col]=matrix[row][col]=='1'? histoMat[row-1][col]+1 : 0;
            }
            maxA=max(maxA, findArea(histoMat[row]));
        }
        return maxA;
    }
};