class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        priority_queue<int, vector<int>, greater<int>> pq;

        int bIdx = 0;
        while (bIdx < heights.size() - 1) {
            int diff = heights[bIdx + 1] - heights[bIdx];

            if (diff <= 0) {
                bIdx++;
                continue;
            }

            if (ladders > 0) {
                bIdx++;
                ladders--;
                pq.push(diff);
                continue;
            } else if (bricks > 0) {
                int minLadderDiff = pq.empty() ? 0 : pq.top();

                if (pq.empty()) {
                    bricks = bricks - diff;

                } else if (diff > minLadderDiff) {
                    bricks = bricks - pq.top();
                    pq.pop();
                    pq.push(diff);
                } else {
                    bricks -= diff;
                }
                
                if (bricks < 0) {
                    return bIdx;
                }

                bIdx++;
                continue;
            } else {
                return bIdx;
            }
        }

        return bIdx;
    }
};