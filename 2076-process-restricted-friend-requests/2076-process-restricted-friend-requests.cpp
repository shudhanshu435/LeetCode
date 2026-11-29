class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<unordered_set<int>> hate(n);
        for (auto &vec : restrictions) {
            int u = vec[0], v = vec[1];
            hate[v].insert(u);
            hate[u].insert(v);
        }

        vector<int> par(n);
        iota(par.begin(), par.end(), 0);

        vector<int> sz(n, 1);
        auto find = [&](auto &&find, int u) -> int {
            return par[u] != u ? par[u] = find(find, par[u]) : u;  
        };

        auto unite = [&](int u, int v) -> bool {
            u = find(find, u);
            v = find(find, v);
            
            if (u == v) return 1;
            if (hate[u].contains(v)) return 0;
            if (sz[u] < sz[v]) swap(u, v);

            par[v] = u;
            sz[u] += sz[v];

            for (auto &x : hate[v]) {
                hate[u].insert(x);
                hate[x].erase(v);
                hate[x].insert(u);
            }   

            hate[v] = {};
            return 1;
        };

        
        vector<bool> ans;
        for (auto &vec : requests) {
            int u = vec[0], v = vec[1];
            ans.push_back(unite(u, v));
        }

        return ans;
    }
};