class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,1000);
        for(int i=0;i<s.size();i++){
            if(freq[s[i] - 'a']==1000) freq[s[i]-'a'] = 0;
            freq[s[i]-'a']++;
        } 
        sort(freq.begin(),freq.end());
        int cnt = 0 , len = 0;
        for(auto it:freq) if(it!=1000) len++;
        if(len>k){
            int n = len - k;
            for(int i=0;i<n;i++) cnt += freq[i];
        }
        return cnt;
    }
};