class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;
        for(int i=0;i<mappings.size();i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        
        int n = sub.size();
        for(int i=0;i+n<=s.size();i++){
            for(int j=0;j<n;j++){
                if( sub[j]!=s[i+j] && !mp[sub[j]].count(s[i+j])) break;
                else if(j==n-1) return true; 
            }
        }
        return false;
    }
};