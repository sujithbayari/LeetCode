class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;

        for (int i = 0; i < n; i++)
            total += nums[i];

        long long left = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            left += nums[i];

            long long right = total - left;

            long long avg1 = left / (i + 1);
            long long avg2 = (i == n - 1) ? 0 : right / (n - i - 1);

            long long diff = abs(avg1 - avg2);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};