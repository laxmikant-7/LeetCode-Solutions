class Solution {
public:
    int countWords(vector<string>& w1, vector<string>& w2) {
        int n1=w1.size();
        int n2=w2.size();
        unordered_map<string,pair<int,int>> mp;
        for(auto s1:w1){
            if(mp.find(s1)==mp.end()){
                mp[s1]={1,0};
            }
            else{
                mp[s1].first+=1;
            }
        }
        for(auto s2:w2){
            if(mp.find(s2)!=mp.end()){
                mp[s2].second+=1;
            }
            
        }
        int ans=0;
        for(auto [s,freq]:mp){
            if(freq.first==1 && freq.second==1) ans++;
        }
        return ans;
    }
};