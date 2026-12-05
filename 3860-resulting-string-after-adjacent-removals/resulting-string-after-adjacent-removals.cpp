class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            if(!st.empty()){
                int a = s[i] - st.top();
                if((s[i]=='a' && a==-25) || (s[i]=='z' && a==25)) st.pop();
                else if(a==1 || a==-1) st.pop();
                else st.push(s[i]);
                continue;
            }
            st.push(s[i]);
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};