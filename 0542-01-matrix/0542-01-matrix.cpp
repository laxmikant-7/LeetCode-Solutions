class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        queue<pair<int,int>> q;
        vector<vector<int>> vis(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }
        
        vector<pair<int,int>> dir={{0,1},{0,-1},{-1,0},{1,0}};
        int d=0;
        while(!q.empty()){
            int sz=q.size();
            while(sz--){
            int i=q.front().first;
            int j=q.front().second;
            q.pop();
            for(auto &p:dir){
                int ni=i+p.first;
                int nj=j+p.second;
                if(ni>=0 && ni<n && nj>=0 && nj<m && !vis[ni][nj]){
                    vis[ni][nj]=true;
                    mat[ni][nj]=d+1;
                    q.push({ni,nj});
                }

            }
            }
            d++;
        }
        return mat;
    }
};