class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> ps(n+1);
        for(int i=0;i<n;i++){
            int v = lights[i];
            if(v==0) continue;
            int startidx = max(0,i-v) , endidx = min(n-1,i+v);
            // cout<<startidx<<endidx;
            ps[startidx] += 1 ; ps[endidx+1] -= 1;
        }
        for(int i=1;i<n;i++) ps[i]+=ps[i-1];
        // for(int i=0;i<n;i++) cout<<ps[i]<<" ";
        int cnt = 0;
        for(int i=1;i<n;i++){
            if(ps[i]==0 && ps[i-1] == 0 && ps[i+1] == 0){
                cnt++;
                ps[i] =  ps[i+1] = ps[i-1] = 1;
            } 
            else if(ps[i]==0 && ps[i-1]==0){
                cnt++;
                ps[i] = ps[i-1] = 1;
            }
        }
        
        for(int i=0;i<n;i++){
            // cout<<ps[i]<<" ";
            if(ps[i]==0) cnt++;
        }
        return cnt;
    }
};