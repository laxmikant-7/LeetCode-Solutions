class Solution {
public:
    int m,n;
    bool start(int i,int j,vector<vector<int>>& land){
        if(i == 0 && j == 0) return true;

        bool top = (i == 0 || land[i-1][j] == 0);
        bool left = (j == 0 || land[i][j-1] == 0);

        return top && left;
    }
    pair<int,int> get_end(int i,int j,vector<vector<int>>& land){
        int end_i=i;
        int end_j=j;
        while(true){
            if(end_i+1<m && land[end_i+1][j]){
                end_i++;
            }
            else{
                break;
            }
        }
        while(true){
            if(end_j+1<n && land[i][end_j+1]){
                end_j++;
            }
            else{
                break;
            }
        }
        return {end_i,end_j};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] && start(i,j,land)){
                    auto [p,q]=get_end(i,j,land);
                    ans.push_back({i,j,p,q});
                }
            }
        }
        return ans;
    }
};