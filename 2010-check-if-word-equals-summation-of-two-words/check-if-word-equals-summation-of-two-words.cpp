class Solution {
public:
    int stringToNum(string s){
        int a = 0;
        for(char c:s){
            a = a*10 + (c - 'a');
        }
        return a;
    }
    bool isSumEqual(string firstWord, string secondWord, string targetWord) {
        int a = stringToNum(firstWord);
        int b = stringToNum(secondWord);
        int c = stringToNum(targetWord);
        return c==a+b;
    }
};