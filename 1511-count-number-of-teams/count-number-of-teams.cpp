class Solution {
public:
    int numTeams(vector<int>& rating) {
     int n=rating.size();
     int ans=0;
     for(int i=1;i<n-1;i++){
 int lg=0,rg=0,ls=0,rs=0;
 for(int j=0;j<i;j++){
    if(rating[j]<rating[i]) ls++;
    else lg++;
 }
    for(int k=i+1;k<n;k++){
        if(rating[k]>rating[i]) rg++;
        else rs++;
    }
 ans+=(ls*rg)+(lg*rs);
     }
     return ans;
    }
};