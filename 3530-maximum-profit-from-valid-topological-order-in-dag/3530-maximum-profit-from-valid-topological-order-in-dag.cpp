class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        vector<int> pre(n, 0);

        // Store prerequisites of each node
        for (auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            for (int i = 0; i < n; i++) {

                // Check whether node i is already processed
                if (mask & (1 << i))
                    continue;

                // Check whether all prerequisites are processed
                if ((pre[i] & mask) != pre[i])
                    continue;

                int newMask = mask | (1 << i);

                long long profit = dp[mask] + 1LL * score[i] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};
