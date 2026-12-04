class Solution {
public:
    void solve(int i,vector<int> &temp,vector<vector<int>> &ans,int n,vector<int> &nums){
        if(i==n){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[i]);
        solve(i+1,temp,ans,n,nums);
        temp.pop_back();
        solve(i+1,temp,ans,n,nums);
        return;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> ans;
        vector<int> temp;
        solve(0,temp,ans,n,nums);
        return ans;
    }
};