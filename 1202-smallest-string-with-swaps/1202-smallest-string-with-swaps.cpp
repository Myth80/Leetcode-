class Solution {
public:
    void dfs(int u, vector<vector<int>>& adj,
             vector<bool>& vis, vector<int>& id) {

        vis[u] = true;
        id.push_back(u);

        for (auto v : adj[u]) {
            if (!vis[v]) {
                dfs(v, adj, vis, id);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        vector<bool> vis(n, false);

        //building an adj list
        for (int i = 0; i < pairs.size(); i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> id;
                dfs(i, adj, vis, id);
                string temp;
                for (auto x : id) {
                    temp.push_back(s[x]);
                }

                // Sort indices and characters
                sort(id.begin(), id.end());
                sort(temp.begin(), temp.end());

                // Assign characters back
                for (int j = 0; j < id.size(); j++) {
                    s[id[j]] = temp[j];
                }
            }
        }

        return s;
    }
};