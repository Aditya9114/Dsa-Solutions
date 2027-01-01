// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long low = 1;
        long high = n;
        int ans = 0;
        if(n==1 && isBadVersion(1))return 1;
        while(low<=high){
            long mid = (low+high)/2;
            if(isBadVersion(mid)){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};