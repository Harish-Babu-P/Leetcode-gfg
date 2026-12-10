class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++) mp[nums[i]] = i;
        for(int i=0;i<operations.size();i++){
            long long a = operations[i][0];
            long long b = operations[i][1];
            int idx = mp[a];   
            nums[idx] = b;     
            mp.erase(a);
            mp[b] = idx; 
        }
        return nums;
    }
};