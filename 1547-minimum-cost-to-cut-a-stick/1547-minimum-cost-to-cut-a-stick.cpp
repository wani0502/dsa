class Solution {
public:
    vector<vector<int>> dp;

    int solve(int left, int right, vector<int>& cuts) {
        if (right - left == 1) return 0;           // no cuts left in this piece
        if (dp[left][right] != -1) return dp[left][right];

        int best = INT_MAX;
        for (int mid = left + 1; mid < right; ++mid) {
            int cost = (cuts[right] - cuts[left])  // cost of current cut
                     + solve(left, mid, cuts)      // cost of left piece
                     + solve(mid, right, cuts);    // cost of right piece
            best = min(best, cost);
        }

        return dp[left][right] = best;
    }

    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());

        int k = cuts.size();
        dp.assign(k, vector<int>(k, -1));

        return solve(0, k - 1, cuts);
    }
};