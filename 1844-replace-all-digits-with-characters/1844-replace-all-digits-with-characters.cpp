class Solution {
public:
    char shift(char ch1,char ch2){
        int d=ch2-'0';
        ch1=ch1+d;
        return ch1;
    }
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i+=2){
            char ch=shift(s[i-1],s[i]);
            s[i]=ch;
        }
        return s;
    }
};