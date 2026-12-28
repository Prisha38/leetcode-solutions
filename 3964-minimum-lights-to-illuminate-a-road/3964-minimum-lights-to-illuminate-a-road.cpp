class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark existing bulb coverage
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Calculate visibility
        vector<bool> visible(n, false);
        int cover = 0;

        for (int i = 0; i < n; i++) {
            cover += diff[i];
            visible[i] = (cover > 0);
        }

        // Greedy placement
        int ans = 0;
        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
            } else {
                ans++;

                // Place bulb at i+1 if possible
                int pos = min(i + 1, n - 1);

                // It illuminates pos-1 to pos+1
                i = pos + 2;
            }
        }

        return ans;
    }
};