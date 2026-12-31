class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        int a1 = edges[0][0] , a2 = edges[0][1] , b1 =edges[1][0] , b2 = edges[1][1];
        if(a1==b1 || a1==b2) return a1;
        else return a2;
    }
};