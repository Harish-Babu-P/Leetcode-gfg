class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
        string arc = "";
        for(string w:words) arc += w[0];
        return arc == s;
    }
};