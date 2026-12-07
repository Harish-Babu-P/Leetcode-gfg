class Solution {
public:
    int minimumBuckets(string str) {
        string temp = str;
        int cnt = 0;
        for(int i=0;i<temp.size();i++){
            if(temp[i]=='H'){
                    if(i>0 && temp[i-1]=='d') continue;
                    else if(i+1<temp.size() && temp[i+1]=='.'){ 
                        temp[i+1] = 'd';
                        cnt++;
                    }
                    else if(i>0 && temp[i-1]=='.'){
                        temp[i-1] = 'd';
                        cnt++;
                    }
                    else return -1;
            }
        }
        return cnt;
    }
};