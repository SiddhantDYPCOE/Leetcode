/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
    bool result;
    int sum;
private:
    void hasPathSumHelper(TreeNode* node, int targetSum, int sum) {
        if (node == nullptr){
            return;
        }
        
        if(result){
            return;
        }

        sum += node->val;

        if (node->left == nullptr && node->right == nullptr) {
            if(sum == targetSum){
                result=true;
            }
            return;
        }
        hasPathSumHelper(node->left, targetSum, sum);
        hasPathSumHelper(node->right, targetSum, sum);
    }

public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        result=false;
        sum=0;
        hasPathSumHelper(root, targetSum, sum);
        return result;
    }
};