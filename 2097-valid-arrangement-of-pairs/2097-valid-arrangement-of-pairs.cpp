class Solution {
public:
    vector<int> path;
    void dfs(int node,unordered_map<int,vector<int>> &adj) {
        while (!adj[node].empty()) {
            int next = adj[node].back();
            adj[node].pop_back();
            dfs(next,adj);
        }
        path.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        //find adj matrix and ind and outd
        unordered_map<int,vector<int>> adj;
        unordered_map<int, int> in, out;
        for(auto &pair:pairs){
            int u=pair[0];
            int v=pair[1];
            adj[u].push_back(v);
            out[u]++;
            in[v]++;
        }
        //travel and set source
        int source=pairs[0][0];
        for(auto [node,outd]:out){
            if(outd-in[node]==1){
                source=node;
                break;
            }
        }
        //dfs and find path
        dfs(source,adj);
        reverse(path.begin(),path.end());
        //find pairs from path
        vector<vector<int>> ans;
        for (int i=0;i+1<path.size();i++) {
            ans.push_back({path[i], path[i+1]});
        }
        return ans;
    }
};