class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {

        bool dir = true;

        int n = mat.size();
        int m = mat[0].size();

        vector<int> ans;

        int row = 0;
        int col = 0;

        while (ans.size() < n * m) {
            ans.push_back(mat[row][col]);
            if (dir) {
                row--;
                col++;
            } else {
                row++;
                col--;
            }

            if (row < 0 || col < 0 || row >= n || col >= m) {
                if (dir) {
                    if (col >= m ) {
                        row+=2;
                        col--;
                    } else {
                        row++;
                    }

                } else {
                    if (row >= n ) {
                        col+=2;
                        row--;
                    } else {
                        col++;
                    }
                }
                dir=!dir;
            }
        }
        return ans;
    }
};