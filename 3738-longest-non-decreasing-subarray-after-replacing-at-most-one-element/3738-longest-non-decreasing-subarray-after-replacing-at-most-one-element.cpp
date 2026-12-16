class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n<=2)
            return n;
        vector<int> pref(n, 1), suff(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                pref[i] = pref[i - 1] + 1;
            else
                pref[i] = 1;
            int j = n - i - 1;
            if (nums[j+1] >= nums[j])
                suff[j] = suff[j + 1] + 1;
            else
                suff[j] = 1;
        }
        int ans = max(suff[1]+1, pref[n-2]+1); // replace last element, replace first element
        for(int i=1;i<n-1;i++){
            ans = max({ans, suff[i+1]+1, pref[i-1]+1});
            if(nums[i+1]>=nums[i-1])
                ans = max(ans, pref[i-1] + suff[i+1] + 1);
        }
        return ans;
    }
};