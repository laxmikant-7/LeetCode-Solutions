class Solution {
public:
    using ll=long long;
    int minimumAverageDifference(vector<int>& nums) {
        ll total_sum=0;
        int n=nums.size();
        for(int num:nums){
            total_sum+=num;
        }
        ll curr_left=0;
        int ans=INT_MAX;
        int idx=n-1;
        for(int i=n-1;i>=0;i--){
            ll avg1=(total_sum-curr_left)/(i+1);
            ll avg2=0;
            if(n-i-1>0){
                avg2=curr_left/(n-i-1);
            }
            int diff=abs(avg1-avg2);
            if(diff<=ans){
                idx=i;
                ans=min(ans,diff);
            }
            curr_left+=nums[i];
        }
        return idx;
    }
};