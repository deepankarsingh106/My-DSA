class Solution {
public:
    int minLights(vector<int>& lights) {
        
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        vector<bool> covered(n, false);

        // Calculate existing bulb coverage
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Build coverage array
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            covered[i] = (active > 0);
        }

        // Greedy placement
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!covered[i]) {
                int pos = min(i + 1, n - 1);

                ans++;

                for (int j = max(0, pos - 1);
                     j <= min(n - 1, pos + 1); j++) {
                    covered[j] = true;
                }
            }
        }

        return ans;}
};