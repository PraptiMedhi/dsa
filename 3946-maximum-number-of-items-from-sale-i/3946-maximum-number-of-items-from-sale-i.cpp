class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int mn = INT_MAX;
        vector<int> dp(budget + 1, 0);
        for (auto& a : items) {
            mn = min(mn, a[1]);
            int cnt = 0;
            for (auto& b : items) {
                if (b[0] % a[0] == 0) cnt++;
            }
            for (int i = budget; i >= a[1]; i--) {
                dp[i] = max(dp[i], dp[i - a[1]] + cnt);
            }
        }
        int ans = 0;
        for (int i = 0; i <= budget; i++) {
            ans = max(ans, dp[i] + (budget - i) / mn);
        }
        return ans;
    }
};