class Solution {
    int MOD = 1e9 + 7;

public:
    int countPairs(vector<int>& deliciousness) {
        unordered_map<int, int> freq;
        long long ans = 0;
        for (auto it : deliciousness) {
            for (int p = 1; p <= pow(2, 21); p *= 2) {
                ans = (ans + freq[p - it]) % MOD;
            }
            freq[it]++;
        }
        return ans;
    }
};