class Solution {
public:
    bool valid(vector<int> &temp){
        int n=temp.size();
        if(n<2) return false;
        for(int i=1;i<n;i++){
            if(temp[i]<temp[i-1]) return false;
        }
        return true;
    }
    void solve(int i,vector<int> &nums,set<vector<int>> &s,vector<int> &temp){
        if(i==nums.size()){
            if(valid(temp)) s.insert(temp);
            return;
        }
        //take
        temp.push_back(nums[i]);
        solve(i+1,nums,s,temp);
        //not take
        temp.pop_back();
        solve(i+1,nums,s,temp);
        return;
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {

        int n=nums.size();
        set<vector<int>> s;
        vector<vector<int>> ans;
        vector<int> temp;
        solve(0,nums,s,temp);
        for(auto vec:s){
            ans.push_back(vec);
        }
        
        return ans;
    }
};