class Solution {
public:
    int M=1e9+7;
    int countValidStrings(int n, int k) {
        vector<int> temp(n,-1);
        for(int i=0;i<n;i++){
            if(temp[i]==-1){
                temp[i]=26;
                if(i+k<n) temp[i+k]=25;
            }
            else{
                if(i+k<n) temp[i+k]=25;
            }
        }
        long long ans=1;
        for(auto num:temp){
            ans=((1LL*(ans%M) * (num%M)) % M);
        }
        return ans;
    }
};