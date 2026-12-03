class Solution {
public:
    int find(int a,vector<int> &p){
        if(a==p[a]) return a;
        return p[a]=find(p[a],p);
    }
    void unioon(int a,int b,vector<int> &p,vector<int> &sz){
            int ap = find(a, p);
            int bp = find(b, p);

            if (ap == bp) return;

            if (sz[ap] < sz[bp])
                swap(ap, bp);

            p[bp] = ap;
            sz[ap] += sz[bp];
    }
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        unordered_map<int,int> m;
        for(int num:nums){
            if(m.find(num)==m.end()){
                int size=m.size();
                m[num]=size;
            }
        }
        int n=m.size();
        vector<int> parent(n),sz(n,1);
        for(int i=0;i<n;i++) parent[i]=i;
        for(auto &p:m){
            int el=p.first;
            int idx=p.second;
            if(el != INT_MAX && m.count(el+1)){
                unioon(idx,m[el+1],parent,sz);
            }
        }
        int ans=1;
        for(auto size:sz){
            ans=max(ans,size);
        }
        return ans;
    }
};