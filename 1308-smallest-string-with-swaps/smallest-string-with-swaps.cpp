class Solution {
public:
    vector<vector<int>> list;
    vector<int> vis;

    void dfs(int u, vector<int> &indices, vector<char> &chars, string &s) {
        vis[u] = 1;
        indices.push_back(u);
        chars.push_back(s[u]);

        for(auto &v: list[u]) {
            if(!vis[v]) dfs(v, indices, chars, s);
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        list.resize(n);
        vis.resize(n, 0);

        for(auto &edge: pairs) {
            int u = edge[0], v = edge[1];
            list[u].push_back(v);
            list[v].push_back(u);
        }

        for(int i = 0; i < n; i++) {
            if(vis[i]) continue;
            vector<int> indices;
            vector<char> chars;

            dfs(i, indices, chars, s);

            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for(int j = 0; j < indices.size(); j++) {
                s[indices[j]] = chars[j];
            }
        }

        return s;
    }
};