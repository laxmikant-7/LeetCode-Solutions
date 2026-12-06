class Solution {
public:
    vector<int> parent,sz;
    int find(int a){
        if(parent[a]==a) return a;
        return parent[a]=find(parent[a]);
    }
    void unioon(int a,int b){
        int pa=find(a);
        int pb=find(b);

        if(pa==pb) return;
        else if(sz[pa]>sz[pb]){
            parent[pb]=pa;
            sz[pa]+=sz[pb];
        }
        else{
            parent[pa]=pb;
            sz[pb]+=sz[pa];
        }
        return;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        parent.resize(n);
        sz.assign(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(auto &e:edges){
            int a=e[0];
            int b=e[1];
            unioon(a,b);
        }
        return find(source)==find(destination);
    }
};