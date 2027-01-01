class Solution {
public:
    int maxProfit(vector<int>& p) {
        int mn = p[0], ans = 0;
        for (int x : p) {
            ans = max(ans, x - mn);
            mn = min(mn, x);
        }
        return ans;
    }
};