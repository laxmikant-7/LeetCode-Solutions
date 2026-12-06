class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> ind(n+1,0);
        vector<int> outd(n+1,0);
        for(auto &vec:trust){
            int u=vec[0];
            int v=vec[1];
            ind[v]++;
            outd[u]++;
        }
        int judge=-1;
        for(int i=1;i<=n;i++){
            if(ind[i]==n-1 && outd[i]==0){
                judge=i;
                break;
            }
        }
        return judge;
    }
};