class Solution {
public:
    int find(int i,vector<int> &parent){
        if(i==parent[i]) return i;
        return parent[i]=find(parent[i],parent);
    }
    void unite(int a,int b,vector<int> &parent){
        int ap=find(a,parent);
        int bp=find(b,parent);

        if(ap!=bp){
            parent[bp]=ap;
        }
        return;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int> parent(n);
        for(int i=0;i<n;i++) parent[i]=i;
        for(auto &p:pairs){
            unite(p[0],p[1],parent);
        }
        vector<vector<char>> grp(n);
        for(int i=0;i<n;i++){
            int root=find(i,parent);
            parent[i]=root;
            grp[root].push_back(s[i]);
        }
        for(auto &g:grp){
            sort(g.rbegin(), g.rend());
        }
        for(int i=0;i<n;i++){
            s[i]=grp[parent[i]].back();
            grp[parent[i]].pop_back();
        }
        return s;
    }
};