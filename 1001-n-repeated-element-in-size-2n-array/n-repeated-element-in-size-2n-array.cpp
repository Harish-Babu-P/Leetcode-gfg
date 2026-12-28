class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        map<int,int> mp;
        for(int it:nums){if(mp[it]==1) return it; mp[it]++;}
        return -1;
    }
};