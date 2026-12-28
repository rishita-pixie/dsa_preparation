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
    int countNodes(TreeNode* root) {
        if(root==nullptr) return 0;
        int left=0;
        int rg=0;
        TreeNode* node=root;
        while(node){
            left++;
            node=node->left;

        }
        node=root;
        while(node){
            rg++;
            node=node->right;
        }
        if(rg==left){
            return (1<<left)-1;
        }
        return 1+countNodes(root->left)+countNodes(root->right);

    }
};