class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans;
       int n=edges.size();
for(int i=0;i<n-1;i++){
    for(int j=0;j<2;j++){
        for(int k=0;k<2;k++){
            if(edges[i][j]==edges[i+1][k]) ans=edges[i][j];
        }
    }
}
return ans;}
};

