class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        int n=s.size();
        for(auto word:words){
            if(i>=n) break;
            for(auto ch:word){
                if(s[i]!=ch){
                    return false;
                }
                i++;
            }
        }
        if(i<n) return false;
        return true;
    }
};