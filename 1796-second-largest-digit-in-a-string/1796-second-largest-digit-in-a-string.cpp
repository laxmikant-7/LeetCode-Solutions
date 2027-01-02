class Solution {
public:
    int secondHighest(string s) {
        int sec_max=-1;
        int maxi=-1;
        for(auto ch:s){
            if(ch>='0' && ch<='9'){
                int digit=ch-'0';
                if(digit>maxi){
                    sec_max=maxi;
                    maxi=digit;
                }
                else if(maxi!=digit && digit>sec_max){
                    sec_max=digit;
                }
            }
        }
        return sec_max;
    }
};