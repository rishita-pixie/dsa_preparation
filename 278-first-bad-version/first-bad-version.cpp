// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long i=0;
        long long j=n-1;
        while(i<=j){
            int mid=i+(j-i)/2;
            if(isBadVersion(mid)){
                j=mid-1;

            }
else i=mid+1;
        }
    return i;}
};