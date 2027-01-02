class Solution {
public:
    int secondHighest(string s) {
        int mx = -1, smx = -1;
        for (char ch : s) {
            if (isdigit(ch)) {
                int a = ch - '0';
                if (a > mx) {
                    smx = mx;
                    mx = a;
                } else if (a > smx && a < mx) {
                    smx = a;
                }
            }
        }
        return smx;
    }
};