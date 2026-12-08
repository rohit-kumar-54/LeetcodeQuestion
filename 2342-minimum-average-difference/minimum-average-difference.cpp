
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0;

        // Calculate total sum
        for (int x : nums) {
            totalSum += x;
        }

        long long prefixSum = 0;
        long long minDiff = LLONG_MAX;
        int answer = 0;

        int n = nums.size();

        for (int i = 0; i < n; i++) {

            // Calculate left sum
            prefixSum += nums[i];

            // Calculate left average
            long long leftAvg = prefixSum / (i + 1);

            // Calculate right average
            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = (totalSum - prefixSum) / (n - i - 1);
            }

            // Calculate absolute difference
            long long diff = abs(leftAvg - rightAvg);

            // Update minimum difference
            if (diff < minDiff) {
                minDiff = diff;
                answer = i;
            }
        }

        return answer;
    }
};
