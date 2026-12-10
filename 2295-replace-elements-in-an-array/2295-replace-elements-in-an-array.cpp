class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(auto &vec:operations){
            int old_ch=vec[0];
            int new_ch=vec[1];
            int idx=mp[old_ch];
            nums[idx]=new_ch;
            mp.erase(old_ch);
            mp[new_ch]=idx;
        }
        return nums;
    }
};