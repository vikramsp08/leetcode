class Solution {
public:
    int dp[41][41][2001];

    bool solve(string &a, string &b, int i, int j, int d) {
        int n = a.size(), m = b.size();

        if (i == n && j == m)
            return d == 0;

        int &ans = dp[i][j][d + 1000];

        if (ans != -1)
            return ans;

        int num = 0;

        if (d <= 0) {
            for (int k = i; k < n && isdigit(a[k]); k++) {
                num = num * 10 + a[k] - '0';
                if (solve(a, b, k + 1, j, d + num))
                    return ans = 1;
            }
        }

        num = 0;

        if (d >= 0) {
            for (int k = j; k < m && isdigit(b[k]); k++) {
                num = num * 10 + b[k] - '0';
                if (solve(a, b, i, k + 1, d - num))
                    return ans = 1;
            }
        }

        if (d == 0 && i < n && j < m &&
            isalpha(a[i]) && a[i] == b[j])
            return ans = solve(a, b, i + 1, j + 1, 0);

        if (d > 0 && j < m && isalpha(b[j]))
            return ans = solve(a, b, i, j + 1, d - 1);

        if (d < 0 && i < n && isalpha(a[i]))
            return ans = solve(a, b, i + 1, j, d + 1);

        return ans = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return solve(s1, s2, 0, 0, 0);
    }
};