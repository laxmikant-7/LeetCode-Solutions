class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long t1=1LL*(1e5)*(nums[n-1])*(nums[n-2]);
        long long t2=1LL*(1e5)*(nums[0])*(nums[1]);
        long long t3=1LL*(-1e5)*(nums[n-1])*(nums[0]);
        return max({t1,t2,t3});
    }
};