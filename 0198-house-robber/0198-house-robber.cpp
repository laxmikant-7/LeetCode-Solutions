class Solution {
public:
    // int dp[101];
    // int solve(int idx,vector<int> &nums){
    //     if(idx==nums.size()-1){
    //         return nums[idx];
    //     }
    //     if(idx>=nums.size()) return 0;
    //     if(dp[idx]!=-1) return dp[idx];
    //     int take=nums[idx]+solve(idx+2,nums);
    //     int nottake=solve(idx+1,nums);
    //     return dp[idx]=max(take,nottake);
    // }
    int rob(vector<int>& nums) {
        int n=nums.size();
        // memset(dp,-1,sizeof(dp));
        // return solve(0,nums);
        vector<int> dp(n+1,0);
        dp[n-1]=nums[n-1];
        dp[n]=0;
        for(int i=n-2;i>=0;i--){
            int take=nums[i]+dp[i+2];
            int nottake=dp[i+1];
            dp[i]=max(take,nottake);
        }
        return dp[0];
    }
};