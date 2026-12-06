class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int> freq(n+1,0);
        for(auto &edg:edges){
            freq[edg[0]]++;
            freq[edg[1]]++;
        }
        int star=0;
        for(int i=1;i<freq.size();i++){
            if(freq[i]==n-1){
                star=i;
                break;
            }

        }


        return star;
    }
};