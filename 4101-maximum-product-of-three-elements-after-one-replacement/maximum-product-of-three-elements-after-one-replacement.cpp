class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 1e5;
        for(int i=0;i<nums.size();i++) if(nums[i]<0) nums[i]*=(-1);
        sort(nums.rbegin(),nums.rend());
        return ans*nums[0]*nums[1];
    }
};