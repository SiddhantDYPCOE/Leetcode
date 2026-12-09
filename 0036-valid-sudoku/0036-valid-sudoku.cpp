class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> row(9);
vector<unordered_set<char>> col(9);
vector<unordered_set<char>> box(9);
        
        for(int r=0;r<board.size();r++){
            for(int c=0;c<board[0].size();c++){
                char cell=board[r][c];
                if(cell=='.') continue;

                if(row[r].find(cell)!=row[r].end()) return false;
                row[r].insert(cell);

                if(col[c].find(cell)!=col[c].end()) return false;
                col[c].insert(cell);

                int boardIndex=3*(r/3)+(c/3);

                if(box[boardIndex].find(cell)!=box[boardIndex].end()) return false;

                box[boardIndex].insert(cell);
            }

        }
        return true;
    }
};