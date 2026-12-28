class Solution {
public:

    int gcd(int a, int b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }

    long long countSubarrays(vector<int>& nums) {
        map<pair<int,int>, long long> prev;
        long long ans = 0;
        for (int x : nums) {
            map<pair<int,int>, long long> curr;
            // Single element subarray
            curr[{x, x}]++;
            // Extend previous subarrays
            for (auto [p, freq] : prev) {
                int newGCD = gcd(p.first, x);
                int newAND = p.second & x;
                curr[{newGCD, newAND}] += freq;
            }
            // Count valid subarrays ending here
            for (auto [p, freq] : curr) {
                if (p.first == p.second) {
                    ans += freq;
                }
            }
            prev=curr;
        }
        return ans;
    }
};