class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }
        long long prevsum = 0;
        long long mindiff = LLONG_MAX;
        int ans = 0;
        for(int i = 0; i < n; i++) {
            prevsum += nums[i];
            long long leftavg = prevsum / (i + 1);
            long long right = sum - prevsum;
            long long rightavg = 0;
            if(i != n - 1) {
                rightavg = right / (n - i - 1);
            }
            long long diff = abs(leftavg - rightavg);
            if(diff < mindiff) {
                mindiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};