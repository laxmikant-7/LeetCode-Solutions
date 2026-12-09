class Solution {
public:
    // bool solve(string s,string sub,int i,unordered_map<char,vector<char>> m){
    //     //base
    //     if(i==sub.size()){
    //         return s.contains(sub);
    //     }
    //     //take n explore
    //     if(solve(s,sub,i+1,m)) return true;
    //     //dont take , explore n put original value
    //     char original=sub[i];
    //     for(auto newch:m[sub[i]]){
    //             sub[i]=newch;
    //             if(solve(s,sub,i+1,m)) return true;;
    //             sub[i]=original;
    //     }
    //     return false;
    // }
    
    bool map_has(vector<vector<bool>>& mp,char old,char newch){
        return mp[old][newch];
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mapping) {
        // unordered_map<char,vector<char>> m;
        // for(auto &vec:mapping){
        //     m[vec[0]].push_back(vec[1]);
        // }
        // return solve(s,sub,0,m);
        int n=s.size();
        int m=sub.size();
        vector<vector<bool>> mp(128,vector<bool>(128,false));
        for(auto &vec:mapping){
            mp[vec[0]][vec[1]]=true;
        }
        for(int i=0;i<=n-m;i++){
            bool found=true;
            for(int j=i;j<(i+m);j++){
                if(s[j]==sub[j-i] || map_has(mp,sub[j-i],s[j])) continue;
                else{
                    found=false;
                    break;
                }
            }
            if(found) return true;
        }
        return false;
    }
};