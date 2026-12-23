class Solution {
public:
    string shortestPalindrome(string s) {
        int n = s.size();
        if (n == 0) return s;

        string rev = s;
        reverse(rev.begin(), rev.end());

        // Combine: s + '#' + reverse(s)
        // '#' acts as a separator so a prefix of s doesn't match past its end
        string temp = s + "#" + rev;
        int m = temp.size();

        // Standard KMP LPS (Longest Prefix Suffix) array
        vector<int> lps(m, 0);
        int len = 0; // length of previous longest prefix suffix
        int i = 1;

        while (i < m) {
            if (temp[i] == temp[len]) {
                len++;
                lps[i] = len;
                i++;
            } else {
                if (len != 0) {
                    len = lps[len - 1];
                } else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        // lps.back() is the length of the longest palindromic prefix of s
        int longestPalLen = lps.back();

        // Take the remaining characters from the front of rev and prepend to s
        string toAdd = rev.substr(0, n - longestPalLen);
        return toAdd + s;
    }
};