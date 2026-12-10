static int m[1000001];

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        const int n = static_cast<int>(nums.size());
        const int m_len = static_cast<int>(operations.size());

        for (int i = 0; i < n; ++i) {
            m[nums[i]] = i;
        }
        for (int i = 0; i < m_len; ++i) {
            const int old_v = operations[i][0];
            const int new_v = operations[i][1];
            const int idx = m[old_v];
            nums[idx] = new_v;
            m[new_v] = idx;
        }
        return move(nums);
    }
};