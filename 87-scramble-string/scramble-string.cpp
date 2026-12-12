
class Solution {
public:
    int dp[31][31][31];

    bool solve(string &s1, string &s2, int i, int j, int len) {

        // Both substrings are equal
        if(s1.substr(i, len) == s2.substr(j, len)) {
            return true;
        }

        // Base case
        if(len == 1) {
            return s1[i] == s2[j];
        }

        // Already calculated
        if(dp[i][j][len] != -1) {
            return dp[i][j][len];
        }

        // Try every possible split
        for(int k = 1; k < len; k++) {

            // Case 1: Without swapping
            bool noSwap =
                solve(s1, s2, i, j, k) &&
                solve(s1, s2, i + k, j + k, len - k);

            // Case 2: With swapping
            bool swap =
                solve(s1, s2, i, j + len - k, k) &&
                solve(s1, s2, i + k, j, len - k);

            if(noSwap || swap) {
                return dp[i][j][len] = true;
            }
        }

        return dp[i][j][len] = false;
    }

    bool isScramble(string s1, string s2) {

        int n = s1.size();

        memset(dp, -1, sizeof(dp));

        return solve(s1, s2, 0, 0, n);
    }
};
