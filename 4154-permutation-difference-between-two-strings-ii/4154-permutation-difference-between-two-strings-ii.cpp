class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        unordered_map<char,pair<vector<int>,vector<int>>> m;
        for(int i=0;i<n;i++){
            m[s[i]].first.push_back(i);
        }
        for(int i=0;i<n;i++){
            m[t[i]].second.push_back(i);
        }
        long long ans=0;
        for(auto [ch,p]:m){
            int sz=p.first.size();
            for(int idx=0;idx<sz;idx++){
                long long el1=p.first[idx];
                long long el2=p.second[idx];
                ans+=abs(el1-el2);
            }
        }
        return ans;
    }
};