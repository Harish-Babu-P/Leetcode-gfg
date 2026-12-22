class Solution {
public:
    int minimumLength(string s) {
        int n = s.size();
        int i=0,j=n-1;
        while(i<j){
            if(s[i]==s[j]){
                char a = s[i];
                while(i<n && s[i]==a) i++;
                while(j>=0 && s[j]==a) j--;
            }
            else return j-i+1;
        }
        if(i==j) return 1;
        return 0;
    }
};