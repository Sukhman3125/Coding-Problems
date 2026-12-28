class Solution {
private:
    int n;

    vector<bool> markVisible(vector<int>& v) {
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (v[i] == 0)
                continue;
            int l = max(0, i - v[i]);
            int r = min(n - 1, i + v[i]);
            diff[l]++;
            diff[r + 1]--;
        }
        vector<bool> vis(n, false);
        int active = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            vis[i] = (active > 0);
        }
        return vis;
    }

public:
    int minLights(vector<int>& lights) {
        n = lights.size();
        vector<bool> vis = markVisible(lights);
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(vis[i])
                continue;
            int j = min(i+1, n-1); // placing at i+1 is optimal if under bound
            if(j>=1)
                vis[j-1] = true;
            if(j<=n-2)
                vis[j+1] = true;
            vis[j] = true;

            cnt++;
        }
        return cnt;
    }
};