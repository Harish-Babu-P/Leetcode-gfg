class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> left(n),right(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.top()]>=heights[i]) st.pop();
            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        stack<int> st1;
        for(int i=n-1;i>=0;i--){
            while(!st1.empty() && heights[st1.top()]>=heights[i]) st1.pop();
            right[i] = st1.empty() ? n : st1.top();
            st1.push(i);
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            int a = right[i] - left[i] - 1;
            ans = max(ans,a*(heights[i]));
        }

        return ans;
    }
};