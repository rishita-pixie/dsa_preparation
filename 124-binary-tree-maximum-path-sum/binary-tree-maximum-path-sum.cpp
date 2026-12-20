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
int sums(TreeNode* root,int &sum){
    if(root==nullptr) return 0;
    int left=sums(root->left,sum);
    int right=sums(root->right,sum);
    //maximum side of tree + node
   int temp=max(max(left,right)+root->val,root->val);
   //maximum of the one side+node or both sides+node
   int ans=max(temp,left+right+root->val);
   
   sum=max(sum,ans);
    return temp;
}
    int maxPathSum(TreeNode* root) {
        int sum=INT_MIN;
        sums(root,sum);
       return sum;
    }
};