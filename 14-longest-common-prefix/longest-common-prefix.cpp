class Solution {
public:
    string longestCommonPrefix(vector<string>& s) {
        string prefix = s[0];
        for(int i=1;i<s.size();i++){
            string temp="";
            int j = 0;
            while(j<s[i].size() && j<prefix.size() && s[i][j]==prefix[j]){
                temp += prefix[j];
                j++;
            }
            prefix = temp;
        }
        return prefix;
    }
};