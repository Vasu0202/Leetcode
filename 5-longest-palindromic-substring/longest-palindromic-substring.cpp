class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int start = 0, best = 1;

        auto expand = [&](int l, int r) {
            while (l >= 0 && r < n && s[l] == s[r]) {
                l--;
                r++;
            }
            int len = r - l - 1;
            if (len > best) {
                best = len;
                start = l + 1;
            }
        };

        for (int i = 0; i < n; i++) {
            expand(i, i);       // odd length
            expand(i, i + 1);   // even length
        }
        return s.substr(start, best);
    }
};