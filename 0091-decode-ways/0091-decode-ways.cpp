class Solution {
public:
    int arr[101];
    int solve(int i, string &s) {
        if (i == s.size())
            return 1;
        if (s[i] == '0')
            return 0;
        if(arr[i]!=-1) return arr[i];
        int ways = solve(i + 1, s);
        if (i + 1 < s.size()) {
            int num = (s[i] - '0') * 10
                    + (s[i + 1] - '0');
            if (num >= 10 && num <= 26) {
                ways += solve(i + 2, s);
            }
        }
        return arr[i]= ways;
    }
    int numDecodings(string s) {
        memset(arr,-1,sizeof(arr));
        return solve(0, s);
    }
};