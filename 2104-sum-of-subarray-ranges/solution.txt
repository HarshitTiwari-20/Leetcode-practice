class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for (int i = 0; i < n; ++i) {
            int curMin = nums[i];
            int curMax = nums[i];
            for (int j = i; j < n; ++j) {
                curMin = min(curMin, nums[j]);
                curMax = max(curMax, nums[j]);
                ans += 1LL * (curMax - curMin);
            }
        }
        return ans;
    }
};