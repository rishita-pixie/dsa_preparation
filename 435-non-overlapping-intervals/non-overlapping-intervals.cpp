class Solution {
public:
static bool comp(vector<int>a,vector<int>&b){
    return a[1]<b[1];
}
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        int m=intervals[0].size();
        sort(intervals.begin(),intervals.end(),comp);
            int lastindex=intervals[0][1];
            int cnt=0;
            for(int i=1;i<n;i++){
        if(lastindex>intervals[i][0]) cnt++;
        else lastindex=intervals[i][1];
            }
        return cnt;
    }
};