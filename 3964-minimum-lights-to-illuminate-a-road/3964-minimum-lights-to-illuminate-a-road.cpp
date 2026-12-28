class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v == 0) continue;

            int j = max(0, i - v);
            lights[i] = 0;
            lights[j] = max(lights[j], i + v + 1);
        }

        int prev = 0, count = 0;

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > prev) {
                count += max(0, i - prev + 2) / 3;
                prev = v;
            }
        }

        return count + max(0, n - prev + 2) / 3;
    }
};