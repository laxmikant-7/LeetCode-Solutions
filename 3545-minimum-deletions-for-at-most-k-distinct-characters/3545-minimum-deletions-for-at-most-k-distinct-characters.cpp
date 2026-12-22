class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int> freq(26,0);
        for(auto ch:s){
            freq[ch-'a']++;
        }
        sort(freq.begin(),freq.end());
        int idx=0;
        while(freq[idx]==0) idx++;
        int ans=0;
        while(26-idx>k){
            ans+=freq[idx];
            idx++;
        }
        return ans;
    }
};