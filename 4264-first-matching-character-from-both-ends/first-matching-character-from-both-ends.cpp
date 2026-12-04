class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans = 0,n=s.size();
        for(int i=0;i<s.size();i++){
            if(s[i]==s[n-i-1]){ans = min(i,n-i-1); return ans;}
        }
        return -1;
    }
};