class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        vector<int>right(n,0);
        vector<int>left(n,0);
                for(int i=0;i<n;i++){
            int k=i-1;
            int l=i+1;
            while(k>=0){
               left[i]+=nums[k];
               k--;
            }
            while(l<n){
                right[i]+=nums[l];
                l++;
            }
                }
        for(int i=0;i<n;i++){
            ans[i]=abs(left[i]-right[i]);
        }
        return ans;
    }
};