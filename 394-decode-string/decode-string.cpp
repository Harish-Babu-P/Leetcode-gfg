class Solution {
public:
    string decodeString(string s) {
        stack<int> count;int k = 0;
        stack<string> prev;string cur = "";
        for(char c:s){
            if(isalpha(c)) cur+=c;
            else if(isdigit(c)) k = k*10 + (c-'0');
            else if(c=='['){
                count.push(k); prev.push(cur);
                k = 0; cur = "";
            }
            else{
                string temp = "";
                for(int i=0;i<count.top();i++) temp += cur;
                cur = prev.top() + temp;
                prev.pop();count.pop();
            }
        }
        return cur;
    }
};