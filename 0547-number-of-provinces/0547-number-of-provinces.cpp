class Solution {
public:
    void bfs(int start,unordered_map<int,vector<int>> &adj,vector<int> &vis){
        vis[start]=1;
        queue<int> q;
        q.push(start);
        while(!q.empty()){
            int sz=q.size();
            while(sz--){
                int node=q.front();
                q.pop();
                for(auto neigh:adj[node]){
                    if(!vis[neigh]){
                        q.push(neigh);
                        vis[neigh]=1;
                    }
                }
            }
        }
        return;
    }
    int findCircleNum(vector<vector<int>>& edges) {
        int n=edges.size();

        unordered_map<int,vector<int>> adj;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(edges[i][j]==1 && i!=j){
                    adj[i+1].push_back(j+1);
                }
            }
        }
        vector<int> vis(n+1,0);

        int ans=0;
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                bfs(i,adj,vis);
                ans++;
            }
        }
        return ans;
    }
};