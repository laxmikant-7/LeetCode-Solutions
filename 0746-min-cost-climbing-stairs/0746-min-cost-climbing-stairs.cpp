class Solution {
public:
    // int dp[1001];
    // int solve(int i,vector<int>& cost,int n){
    //     if(i==n-1 || i==n-2) return cost[i];
    //     if(dp[i]!=-1) return dp[i];
    //     return dp[i]=cost[i]+min(solve(i+1,cost,n),solve(i+2,cost,n));
    // }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        // memset(dp,-1,sizeof(dp));
        // int val1=solve(0,cost,n);
        // memset(dp,-1,sizeof(dp));
        // int val2=solve(1,cost,n);
        // return min(val1,val2);
        vector<int> dp(n,0);
        dp[n-1]=cost[n-1];
        dp[n-2]=cost[n-2];
        for(int i=n-3;i>=0;i--){
            dp[i]=cost[i]+min(dp[i+1],dp[i+2]);
        }
        return min(dp[0],dp[1]);
    }
};