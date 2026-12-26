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
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL) return NULL;
        TreeNode* dummy=root;
        if(root->val==key) return helper(root);
        while(dummy!=NULL){
            if(key<dummy->val){
                if(dummy->left!=NULL && dummy->left->val==key){
                    dummy->left=helper(dummy->left);
                }
                else{
                    dummy=dummy->left;
                }
            }
            else{
                if(dummy->right!=NULL && dummy->right->val==key){
                    dummy->right=helper(dummy->right);
                }
                else{
                    dummy=dummy->right;
                }
            }
        }
        return root;
    }

    TreeNode* helper(TreeNode* root){
        if(root->left==NULL) return root->right;
        if(root->right==NULL) return root->left;
        TreeNode* rightchild=root->right;
        TreeNode* lastright=findlastright(root->left);
        lastright->right=rightchild;
        return root->left;
    }
    TreeNode* findlastright(TreeNode* root){
        if(root->right==NULL) return root;
        return findlastright(root->right);
    }
};