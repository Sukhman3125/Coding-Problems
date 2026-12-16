class Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& count) {
        unordered_map<int, long long> freq;
        unordered_map<long long, int> freqOfFreq;
        vector<long long> ans;

        long long maxFreq = 0;

        for(int i = 0; i < nums.size(); i++) {
            freqOfFreq[freq[nums[i]]]--;

            freq[nums[i]] += count[i];

            freqOfFreq[freq[nums[i]]]++;

            if(freq[nums[i]] >= maxFreq) {
                maxFreq = freq[nums[i]];
            }
            else if(freqOfFreq[maxFreq] == 0) {
                while(maxFreq > 0 && freqOfFreq[maxFreq] == 0)
                    maxFreq--;
            }

            ans.push_back(maxFreq);
        }

        return ans;
    }
};