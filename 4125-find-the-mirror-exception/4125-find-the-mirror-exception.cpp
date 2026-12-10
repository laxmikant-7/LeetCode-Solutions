class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<string> st;
        int n=nums.size();
        for(auto num:nums){
            st.insert(to_string(num));
        }
        for(int i=0;i<n;i++){
            string temp=to_string(nums[i]);
            while(temp.back()=='0'){
                temp.pop_back();
            }
            reverse(temp.begin(),temp.end());
            if(st.find(temp)==st.end()) return nums[i];
        }
        return -1;
    }
};