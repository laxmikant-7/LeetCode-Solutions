class Solution {
public:
    int integerBreak(int n) {
        if(n==2) return 1;
        if(n==3) return 2;
        // if(n%2==0) return integerBreak(n/2)*integerBreak(n/2);
        // return integerBreak(n/2)*integerBreak(n/2+1);
        // if(n%2==0) return (n/2)*(n/2);
        // return (n/2)*(n/2+1);
        int rem=n%3;
        if(rem==0){
            int freq=n/3;
            int ans=3;
            freq--;
            while(freq--){
                ans*=3;
            }
            return ans;
        }
        else if(rem==1){
            int ans=4;
            n-=4;
            while(n){
                ans*=3;
                n-=3;
            }
            return ans;
        }
        int ans=2;
        n-=2;
        while(n){
            ans*=3;
            n-=3;
        }
        return ans;


    }
};