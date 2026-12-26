class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(int a:bulbs) mp[a]++;
        vector<int> ans;
        for(auto it:mp){
            int b = it.second;
            if((b&1)) ans.push_back(it.first);
        }
        return ans;
    }
};