class Solution {
public:
    bool consecutive(char ch1,char ch2){
        return ((ch1=='a' && ch2=='z') || (ch1=='z' && ch2=='a') || abs(ch1-ch2)==1) ? true:false;
    }
    string resultingString(string s) {
        int n=s.size();
        stack<char> st;
        for(int i=n-1;i>=0;i--){
            st.push(s[i]);
        }
        string ans="";
        while(!st.empty()){
            if(ans.size()==0 || !consecutive(ans.back(),st.top())){
                ans+=st.top();
                st.pop();
            }
            else{
                ans.pop_back();
                st.pop();
            }
        }
        return ans;
    }
};