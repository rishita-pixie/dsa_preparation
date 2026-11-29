class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        int n=ranges.size();
        int m=ranges[0].size();
        
        for(int i=left;i<=right;i++){
            bool check1=false;
            for(int j=0;j<n;j++){
               if(i>=ranges[j][0]&& i<=ranges[j][1]) {
                check1=true;
            break;}
            }
        if(check1==false) return false;}
        return true;
    }
};