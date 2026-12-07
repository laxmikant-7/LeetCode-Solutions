class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        int ans=0;
        for (int i=0;i<n;i++) {
            if (s[i]!='H') continue;
            //check covered by left
            if (i>0 && s[i-1]=='B') continue;
            //if not put right
            if (i+1<n && s[i+1]=='.') {
                s[i+1]='B';
                ans++;
            }
            //if right not possible put left
            else if (i>0 && s[i-1]=='.') {
                s[i-1]='B';
                ans++;
            }
            //if right also not possible return -1;
            else {
                return -1;
            }
        }
        return ans;
    }
};