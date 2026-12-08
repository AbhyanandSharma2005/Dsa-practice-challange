class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }

        long sum = 0;
        int ind = -1, minDiff = INT_MAX;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            int avg1 = sum / (i + 1);
            int avg2 = (i == n - 1) ? 0 : (totalSum - sum) / (n - 1 - i);
            int diff = abs(avg1 - avg2);

            if (diff < minDiff) {
                minDiff = diff;
                ind = i;
            }
        }

        return ind;
    }
};