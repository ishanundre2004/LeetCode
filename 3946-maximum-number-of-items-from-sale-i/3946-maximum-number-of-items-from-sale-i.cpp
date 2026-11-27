class Solution {
public:
    int solve(int i, int budget, int mini, vector<vector<int>>& items, vector<int>& copies, vector<vector<int>>& dp) {
        if (i == 0) {
            if (mini == INT_MAX)return 0;
            return budget / mini;
        }

        if (dp[i][budget] != -1)return dp[i][budget];

        int take = 0, skip = 0, price = items[i - 1][1];
        if (price <= budget) {
            take = 1 + copies[i - 1] + solve(i - 1, budget - price, mini, items, copies, dp);
        }
        skip = solve(i - 1, budget, mini, items, copies, dp);

        return dp[i][budget] = max(take, skip);
    }

    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size(), mini = INT_MAX;
        vector<int> copies(n, 0);
        vector<vector<int>> dp(n + 1, vector<int>(budget + 1, -1));

        for (int i = 0; i < n; i++) {
            mini = min(mini, items[i][1]);
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) copies[i]++;
            }
        }       

        return solve(n, budget, mini, items, copies, dp);
    }
};