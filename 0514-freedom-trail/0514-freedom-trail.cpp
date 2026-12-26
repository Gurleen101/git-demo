
class Solution {
public:
    int dp[101][101];

    int solve(int i, int j, string &ring, string &key) {
        if (i == key.size()) {
            return 0;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int n = ring.size();
        int ans = INT_MAX;

        for (int k = 0; k < n; k++) {
            if (ring[k] == key[i]) {

                int dist = abs(k - j);

                int rotation = min(dist, n - dist);

                int total = rotation + 1 +
                            solve(i + 1, k, ring, key);

                ans = min(ans, total);
            }
        }

        return dp[i][j] = ans;
    }

    int findRotateSteps(string ring, string key) {
        memset(dp, -1, sizeof(dp));

        return solve(0, 0, ring, key);
    }
};
