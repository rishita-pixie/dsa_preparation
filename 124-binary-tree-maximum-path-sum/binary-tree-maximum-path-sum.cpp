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
int sum(TreeNode* root,int &ans){
    if(root==nullptr) return 0;
    int left=sum(root->left,ans);
    int right=sum(root->right,ans);
    int temp1=max(max(left,right)+root->val,root->val);
    int temp2=max(temp1,left+right+root->val);
    ans=max(temp2,ans);
    return temp1;
}
    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        sum(root,ans);
        return ans;
    }
};