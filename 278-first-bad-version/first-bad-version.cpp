// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l = 1 , r = n;
        long long m , ans = 0;
        while(l<=r){
            m = (l+r)/2;
            if(isBadVersion(m)){
                ans = m;
                r = m - 1;
            }
            else l = m + 1;
        }
        return ans;
    }
};