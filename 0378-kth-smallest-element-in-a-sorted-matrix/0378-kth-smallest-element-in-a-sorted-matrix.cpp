class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;

        for (int i = 0; i < matrix.size(); i++) {
            pq.push({matrix[i][0], {i, 0}});
        }

        for (int i = 0; i < k; i++) {
            int minEle = pq.top().first;

            int row = pq.top().second.first;
            int col = pq.top().second.second;

            pq.pop();

            if (col + 1 < matrix[0].size()) {
                pq.push({matrix[row][col + 1], {row, col + 1}});
            }

            if (i == k - 1) {
                return minEle;
            }
        }

        return -1;
    }
};