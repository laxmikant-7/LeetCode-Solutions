class Solution {
public:
    vector<int> topo_sort(unordered_map<int,vector<int>> &m,int n){
        vector<int> ind(n,0);
        vector<int> ans;
        for(auto &[u,v]:m){
            for(auto el:v) ind[el]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(ind[i]==0) q.push(i);
        }
        while(!q.empty()){
            int node=q.front();
            ans.push_back(node);
            q.pop();
            for(auto v:m[node]){
                ind[v]--;
                if(ind[v]==0) q.push(v);
            }
        }
        if(ans.size()!=n) return {};
        return ans;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& bfis) {

        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=m;
                m++;
            } 
        }

        unordered_map<int,vector<int>> m1;
        for(int i=0;i<n;i++){
            for(auto u:bfis[i]){
                m1[u].push_back(i);
            }
        }

        unordered_map<int,vector<int>> m2;
        for(int i=0;i<n;i++){
            for(auto j:bfis[i]){
                int grpi=group[i];
                int grpj=group[j];
                if(grpi!=grpj){
                    m2[grpj].push_back(grpi);
                }
            }
        }

        vector<int> topo1=topo_sort(m1,n);
        vector<int> topo2=topo_sort(m2,m);
        if(topo1.size()!=n || topo2.size()!=m) return {};

        unordered_map<int,vector<int>> m3;

        for(auto el:topo1){
            m3[group[el]].push_back(el);
        }
        vector<int> ans;
        for(auto grp:topo2){
            for(auto el:m3[grp]) ans.push_back(el);
        }


        return ans;
    }
};