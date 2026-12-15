class Solution {
public:
    vector<int> dfs(vector<vector<int>>& land, vector<vector<int>>& visit,int r,int c){
        int n = land.size() , m = land[0].size();
        visit[r][c] = 1;
        stack<pair<int,int>> st;
        st.push({r,c});
        int r1 = 0;
        int c1 = 0;
        while(!st.empty()){
            int i = st.top().first , j = st.top().second ;
            st.pop();
            if(j+1<m && visit[i][j+1]==0 && land[i][j+1]==1){ visit[i][j+1] = 1 ; st.push({i,j+1});}
            if(i+1<n && visit[i+1][j]==0 && land[i+1][j]==1){ visit[i+1][j] = 1 ; st.push({i+1,j});}
            if(i>=r1 && j>=c1) {r1=i; c1=j;}
        }
        return {r,c,r1,c1};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size() , m = land[0].size();
        vector<vector<int>> visit(n,vector<int>(m,0));
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visit[i][j]==0 && land[i][j]==1){
                    vector<int> t = dfs(land,visit,i,j);
                    ans.push_back(t);
                }
            }
        }
        return ans;
    }
};