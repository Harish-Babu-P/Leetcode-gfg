class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> ps(n);
        int ans = -1;
        ps[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            ps[i] = ps[i-1] + nums[i];
        }
        long long mn = LLONG_MAX;
        for(int i=0;i<nums.size();i++){
            int l = i+1;
            int r = n - l;
            long long a = 0;
            if(i==n-1) a = ps[i]/l;
            else a = abs( (ps[i]/l) - ((ps[n-1]-ps[i])/r) );
            if(mn>a){
                mn = a;
                ans = i;
            }
        }
        return ans;
    }
};