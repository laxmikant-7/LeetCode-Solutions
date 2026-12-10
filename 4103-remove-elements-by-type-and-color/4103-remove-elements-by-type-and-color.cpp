class Solution {
public:
    bool canRemoveAll(vector<int>& types, vector<int>& colors,
                      vector<int>& groupSize) {
        // {t,c,count}
        stack<vector<int>> st;
        int n = types.size();
        for (int i=0;i<n;i++) {
            if (!st.empty() && st.top()[0]==types[i] && st.top()[1] == colors[i]) {
                st.top()[2]++;
            }
            else {
                st.push({types[i],colors[i],1});
            }
            // Check whether the current group is removable
            int type = st.top()[0];
            if (st.top()[2]==groupSize[type]) {
                st.pop();
            }
        }
        return st.empty();
    }
};