class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long abss = 0;
        long long ls = 0;
        long long ans = 0;
        int mini = INT_MAX;
        for (int i = 0; i < n; i++) {
            abss += nums[i];
        }
        for (int i = 0; i < n; i++) {

            ls += nums[i];
            long long la = ls / (i + 1);
            long long ra = 0;

            if (i != n - 1) {
                ra = (abss - ls) / (n - i - 1);
            }
            long long diff = abs(la - ra);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};