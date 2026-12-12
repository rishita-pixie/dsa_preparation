class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newin) {
        int n=intervals.size();

        vector<vector<int>>ans;

        int i=0;
        while(i<n&&intervals[i][1]<newin[0]){
            ans.push_back(intervals[i]);
i++;
        }

        while(i<n&& intervals[i][0]<=newin[1]){
       newin[0]=min(intervals[i][0],newin[0]);
       newin[1]=max(intervals[i][1],newin[1]);
       i++;
        
        }
ans.push_back(newin);

        while(i<n){
 ans.push_back(intervals[i]);
 i++;}

    return ans;}
};