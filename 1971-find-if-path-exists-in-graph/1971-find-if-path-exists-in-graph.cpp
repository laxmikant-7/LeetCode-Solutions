class Solution {
public:
    int find(int i,vector<int> &p){
        if(i==p[i]) return i;
        return p[i]=find(p[i],p);
    }
    void unioon(int a,int b,vector<int> &p){
        int ap=find(a,p);
        int bp=find(b,p);
        if(ap!=bp){
            p[bp]=ap;
        }
        return;
    }
    bool validPath(int n, vector<vector<int>>& edges, int s, int d) {
        vector<int> p(n);
        for(int i=0;i<n;i++) p[i]=i;

        for(auto &e:edges){
            unioon(e[0],e[1],p);
        }
        return find(s,p)==find(d,p);
    }
};