
class Solution {
public:

    void dfs(vector<vector<int>>& adj,
             vector<int>& visited,
             int node,
             vector<int>& indices) {

        visited[node] = 1;
        indices.push_back(node);

        for(auto i : adj[node]) {
            if(!visited[i]) {
                dfs(adj, visited, i, indices);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        vector<vector<int>> adj(n);

        for(auto i : pairs) {
            int u = i[0];
            int v = i[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n, 0);

        for(int i = 0; i < n; i++) {

            if(!visited[i]) {

                vector<int> indices;

                dfs(adj, visited, i, indices);

                vector<char> chars;

                for(auto idx : indices) {
                    chars.push_back(s[idx]);
                }

                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                for(int j = 0; j < indices.size(); j++) {
                    s[indices[j]] = chars[j];
                }
            }
        }

        return s;
    }
};
