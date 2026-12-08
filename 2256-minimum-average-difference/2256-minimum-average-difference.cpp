class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long total = reduce(nums.begin(), nums.end(), 0LL), left = 0, best = LLONG_MAX;
        for (int i = 0; i < n; ++i) {
            left += nums[i];
            long long diff = abs(left / (i + 1) - (total - left) / max(n - i - 1, 1));  // nothing on the right: 0 / 1 = 0
            if (diff < best) {
                best = diff;
                ans = i;
            }
        }class Solution {
public:
    int minimumAverageDifference(const vector<int>& nums) {
        long pref = 0;
        long suff = accumulate(begin(nums), end(nums), 0LL);

        int res = 0;
        long min_diff = suff;
        
        const int len = size(nums);
        for(int i = 0; i < len; ++i) {
            pref += nums[i];
            suff -= nums[i];
            long np = i + 1;
            long ns = len - 1 - i;
            long diff = abs(pref / np - (ns? suff / ns: 0));
            if(diff < min_diff) {
                min_diff = diff;
                res = i;
            }
        }

        return res;
    }
};
        return ans;
    }
};