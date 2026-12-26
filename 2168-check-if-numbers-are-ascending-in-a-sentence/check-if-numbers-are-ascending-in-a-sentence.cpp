class Solution {
public:
    bool areNumbersAscending(string s) {
        vector<int> num;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int a = 0;
                while(isdigit(s[i])){
                    a = a*10 + (s[i]-'0'); i++;
                }
                num.push_back(a);
                i--; continue;
            }
        }
        for(int i=1;i<num.size();i++){
            cout<<num[i]<<" ";
            if(num[i]<=num[i-1]) return false;
        }
        return true;
    }
};