class Solution {
public:
    bool check(vector<int>& nums) {
        int c = 0,n=nums.size();
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]>nums[i]) c++;
        }
        if(nums[0]<nums[n-1]) c++;
        return c<2;
     }
};