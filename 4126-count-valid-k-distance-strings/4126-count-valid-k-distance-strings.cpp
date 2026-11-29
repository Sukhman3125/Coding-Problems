class Solution {
public:
    int countValidStrings(int n, int k) {
        int MOD = 1e9 + 7;
        long long ans = 1;
        for(int i=0;i<k;i++){
            ans = (ans * 26) % MOD;
        }
        for(int i=k;i<n;i++){
            ans = (ans * 25) % MOD;
        }
        return ans;
    }
};