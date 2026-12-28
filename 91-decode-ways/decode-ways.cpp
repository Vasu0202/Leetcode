class Solution {
public:
    int numDecodings(string s) {
        unsigned long long prev2 = 0, prev1 = 1;

        for (int i = 0; i < (int)s.size(); i++) {
            unsigned long long cur = 0;

            if (s[i] != '0')
                cur += prev1;

            if (i > 0) {
                int two = (s[i - 1] - '0') * 10 + (s[i] - '0');
                if (two >= 10 && two <= 26)
                    cur += prev2;
            }

            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
};