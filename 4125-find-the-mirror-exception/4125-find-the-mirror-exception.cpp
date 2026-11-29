class Solution {
private:
    int rev(int x){
        int ans = 0;
        while(x){
            ans = ans*10 + x%10;
            x/=10;
        }
        return ans;
    }
public:
    int findMirrorException(vector<int>& nums) {
        bool st[101] = {false};
        for(auto it:nums)
            st[it] = true;
        for(auto it:nums)
            if(!st[rev(it)])
                return it;
        return -1;
    }
};