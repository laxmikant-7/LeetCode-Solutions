class Solution {
public:
    bool search(int i,int j,int idx,vector<vector<char>>& board,string &word,int n,int m,vector<vector<int>> &vis){
        if(board[i][j] != word[idx]) return false;
        if(idx == word.size()-1) return true;
        vis[i][j]=1;
        vector<pair<int,int>> temp={{1,0},{-1,0},{0,1},{0,-1}};
        for(auto &[dx,dy]:temp){
            int ni=i+dx;
            int nj=j+dy;
            if(ni>=0 && ni<n && nj>=0 && nj<m && vis[ni][nj]==0){
                if(search(ni,nj,idx+1,board,word,n,m,vis)) return true;
            }
        }
        vis[i][j]=0;
        return false;

    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();

        int sz=word.size();
        vector<vector<int>> vis(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0]){
                if(search(i,j,0,board,word,n,m,vis)) return true;
                }
            }
        }
        return false;
    }
};