class Solution {
public:
    bool is_sorted(string s){
        string temp=s;
        sort(temp.begin(),temp.end());
        return temp==s;
    }
    int minOperations(string s) {
        int n=s.size();
        if(n==1 || is_sorted(s)) return 0;
        if(n==2) return -1;
        char mx=s[0];
        char mn=s[0];
        for(char ch:s){
            mx=max(mx,ch);
            mn=min(mn,ch);
        }
        if(s[0]==mn || s[n-1]==mx) return 1;
        for(int i=1;i<n-1;i++){
            if(s[i]==mx || s[i]==mn) return 2;
        }
        return 3;
    }
};