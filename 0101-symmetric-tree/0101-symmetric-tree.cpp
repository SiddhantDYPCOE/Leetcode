/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    bool isSymmetricHelper(TreeNode* node1, TreeNode* node2){
        if(node1==nullptr && node2==nullptr){
            return true;
        }

        if(node1==nullptr || node2==nullptr){
            return false;
        }

        if(node1->val != node2->val){
            return false;
        }


        bool result1=isSymmetricHelper(node1->left, node2->right);
        

        bool result2=isSymmetricHelper(node1->right, node2->left);
        

        return result1 && result2;
    }
public:
    bool isSymmetric(TreeNode* root) {
        return isSymmetricHelper(root, root);
    }
};