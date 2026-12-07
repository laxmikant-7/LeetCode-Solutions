class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        int time=0;
        bool present=false;

        queue<pair<int,int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2) q.push({i,j});
                if(grid[i][j]==1) present=true;
            }
        }
        if(q.empty() && present) return -1;
        if(q.empty() && !present) return 0;

        while(!q.empty()){
            int sz=q.size();
            time++;
            while(sz--){
            int i=q.front().first;
            int j=q.front().second;
            q.pop();

            vector<pair<int,int>> temp={{0,1},{0,-1},{1,0},{-1,0}};

            for(auto &p:temp){
                int ni=i+p.first;
                int nj=j+p.second;

                if(ni>=0 && ni<m && nj>=0 && nj<n && grid[ni][nj]==1){
                    grid[ni][nj]=2;
                    q.push({ni,nj});
                }
            }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1) return -1;
            }
        }
        return time-1;
    }
};