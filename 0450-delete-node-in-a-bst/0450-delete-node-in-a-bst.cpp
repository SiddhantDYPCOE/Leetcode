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
TreeNode* findLastRight(TreeNode* node){
    if(node->right==nullptr){
        return node;
    }

    return findLastRight(node->right);
}
TreeNode* helper(TreeNode* node){
    if(node->left==nullptr){
        return node->right;
    }else if(node->right==nullptr){
        return node->left;
    }

    TreeNode* rightChild=node->right;
    TreeNode* lastRight=findLastRight(node->left);
    lastRight->right=rightChild;

    return node->left;;
}
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==nullptr) return root;
        if(root->val==key) return helper(root);
        TreeNode* dummy=root;

        while(root!=nullptr){
            if(root->val>key){
                if(root->left!=nullptr && root->left->val==key){
                root->left=helper(root->left);
                break;
            }else{
                root=root->left;
            }
            }else{
                if(root->right!=nullptr && root->right->val==key){
                root->right=helper(root->right);
                break;
            }else{
                root=root->right;
            }

            }
            
            
        }
        return dummy;
    }
};