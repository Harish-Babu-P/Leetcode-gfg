class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int a = numAdults , c = numChildren+1;
        if((a+c)<12) return 0;
        int t=0;
        while(true){
            if(c>=8)    c-=8;
            else return t;
            if(a>=4)    a-=4;
            else {
                c -= (4-a);
                a=0;
                }
            if(c<=0) return t;
            t+=5;
        }
        return t;
    }
};