class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(int i=0;i<2;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            mp[u]++;
            mp[v]++;
        }
        int ans;
        for(auto [node,freq]:mp){
            if(freq==2){
                ans=node;
                break;
            }
        }
        return ans;
    }
};