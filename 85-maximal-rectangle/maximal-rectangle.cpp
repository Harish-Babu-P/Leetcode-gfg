class Solution {
public:
    int largesthist(vector<int>& arr){
        stack<int> st;
        int n = arr.size();
        vector<int> prev(n),next(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]) st.pop();
            if(st.empty()) prev[i] = -1;
            else prev[i] = st.top(); 
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]) st.pop();
            if(st.empty()) next[i] = n;
            else next[i] = st.top(); 
            st.push(i);
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            int h = arr[i];
            int w = next[i] - prev[i] - 1;
            ans = max(ans,h*w);
        }
        return ans;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size() , m = matrix[0].size(),f=0;
        vector<int> height(m,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                height[j] = matrix[i][j] == '1' ? height[j] + 1 : 0;
            }
            int curr = largesthist(height);
            f = max(f,curr);
        }
        return f;
    }
};