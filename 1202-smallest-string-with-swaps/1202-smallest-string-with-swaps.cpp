class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        for (auto it : pairs) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<bool> vis(n, false);
        queue<int> q;
        vector<pair<vector<int>, vector<int>>> components;
        for (int i = 0; i < n; i++) {
            if (vis[i])
                continue;
            components.push_back({{}, vector<int>(26, 0)});
            vis[i] = true;
            q.push(i);
            while (!q.empty()) {
                int curr = q.front();
                q.pop();
                components.back().first.push_back(curr);
                components.back().second[s[curr] - 'a']++;
                for (auto it : adj[curr]) {
                    if (vis[it])
                        continue;
                    vis[it] = true;
                    q.push(it);
                }
            }
        }
        for (auto& [indexes, freq] : components) {
            sort(indexes.begin(), indexes.end());

            int k = 0;
            for (int i = 0; i < 26; i++) {
                while (freq[i]--) {
                    s[indexes[k++]] = 'a' + i;
                }
            }
        }

        return s;
    }
};