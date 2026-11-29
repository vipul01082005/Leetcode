class Solution {
public:
vector<int> parent, size;
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }
    void unite(int u, int v) {
        int pu = find(u);
        int pv = find(v);
        if (pu == pv) return;
        if (size[pu] < size[pv])
            swap(pu, pv);
        parent[pv] = pu;
        size[pu] += size[pv];
    }
    bool equationsPossible(vector<string>& equations) {
          parent.resize(26);
        size.resize(26, 1);
        for (int i = 0; i < 26; i++) {
            parent[i] = i;
        }
        // Step 1: Process all equality equations
        for (auto &s : equations) {
            if (s[1] == '=') {
                int u = s[0] - 'a';
                int v = s[3] - 'a';
                unite(u, v);
            }
        }
        // Step 2: Process inequality equations
        for (auto &s : equations) {
            if (s[1] == '!') {
                int u = s[0] - 'a';
                int v = s[3] - 'a';
                if (find(u) == find(v))
                    return false;
            }
        }
        return true;
    }
};