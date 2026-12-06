class Solution {
    bool solve(int u, unordered_map<int, vector<int>> &mp,
               vector<vector<int>> &ans) {

        while (!mp[u].empty()) {
            int v = mp[u].back();
            mp[u].pop_back();

            solve(v, mp, ans);
            ans.push_back({u, v});
        }

        return true;
    }

public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        int n = pairs.size();

        unordered_map<int, vector<int>> mp;
        unordered_map<int, int> in, out;

        for (int i = 0; i < n; i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];

            mp[u].push_back(v);
            out[u]++;
            in[v]++;
        }

        int start = pairs[0][0];

        for (auto &it : out) {
            int u = it.first;

            if (out[u] - in[u] == 1) {
                start = u;
                break;
            }
        }

        vector<vector<int>> ans;

        solve(start, mp, ans);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};