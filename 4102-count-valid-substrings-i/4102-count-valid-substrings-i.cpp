class Solution {
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        int i = 0;
        long long ans = 0;
        for (int j = 0; j < n; j++) {
            while (j >= 2 && s[j-2] == 'a' &&
                   s[j-1] == 'b' && s[j] == 'c') {
                i = j - 1;
                break;
            }
            ans += (j - i + 1);
        }
        return ans;
    }
};