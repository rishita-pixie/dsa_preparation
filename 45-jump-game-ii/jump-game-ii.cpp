class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        int leftrange=0;
        int rightrange=0;
        int jumps=0;
         while(rightrange<n-1){
            int fartest=0;
            for(int i=leftrange;i<=rightrange;i++){
                fartest=max(fartest,nums[i]+i);
            }
            leftrange=rightrange+1;
            rightrange=fartest;
         jumps=jumps+1;
         }

    return jumps;}
};