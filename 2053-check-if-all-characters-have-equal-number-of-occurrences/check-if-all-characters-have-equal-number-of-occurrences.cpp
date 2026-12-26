class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int> fq(26,0);
        for(char c:s) fq[c-'a']++;
        int prev = -1;
        for(auto a:fq){
            if(a==0) continue;
            if(prev == -1) prev = a;
            if(a!=prev) return false;
        }
        return true;
    }
};