class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for (int x : nums) sum += x;
        if (sum % 2 != 0) return false;

        sort(nums.begin(), nums.end());

        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++) a[i] = nums[i - 1];

        int INF = 1e6 + 7;
        vector<int> dp(sum + 1, INF);
        dp[0] = 0;
        dp[a[1]] = 1;

        vector<int> old = {a[1]}, nw;
        int M = a[1];

        for (int i = 2; i <= n; i++) {
            nw.clear();
            for (int p : old) {
                for (int x : {p + a[i - 1], M + a[i] - p}) {
                    while (x >= a[i] && x <= M + a[i] && dp[x] == INF && dp[x - a[i]] < i) {
                        nw.push_back(x);
                        dp[x] = i;
                        x += a[i - 1];
                    }
                }
            }
            old = nw;
            M += a[i];
        }

        return dp[sum / 2] != INF;
    }
};