/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
void buildparent(TreeNode*root, unordered_map<TreeNode*,TreeNode*>&parent){
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        TreeNode* node=q.front();
        q.pop();
        if(node->left){
            parent[node->left]=node;
            q.push(node->left);
        }
        if(node->right){
            parent[node->right]=node;
            q.push(node->right);
        }
    }
}
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int>ans;
        unordered_map<TreeNode*,TreeNode*>parent;
        unordered_set<TreeNode*>visited;
        buildparent(root,parent);
        queue<pair<TreeNode*,int>>q;
        q.push({target,0});
        visited.insert(target);
        while(!q.empty()){
            auto[node,distance]=q.front();
            q.pop();
            if(distance==k){
                ans.push_back(node->val);
                continue;
            }
            TreeNode* neigh[3]={node->left,node->right,parent.count(node)?parent[node]:nullptr};
            for(TreeNode* next:neigh){
                if(next&&!visited.count(next)){
                    visited.insert(next);
                    q.push({next,distance+1});
                }
            }
        }
        return ans;
    }
};