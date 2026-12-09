class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> jst;
        for(int i=0;i<jewels.length();i++){
            jst.insert(jewels[i]);
        }
        int count=0;
        for(int i=0;i<stones.length();i++){
            if(jst.find(stones[i])!=jst.end()){
                count++;
            }
        }
        return count;
    }
};