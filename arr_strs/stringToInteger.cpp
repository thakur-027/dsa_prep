class Solution {
public:
    int myAtoi(string s) {
        int n = static_cast<int>(s.size());
        int i = 0;

        // 1. Ignore leading whitespace
        while (i < n && s[i] == ' ') {
            ++i;
        }

        // 2. Determine sign
        int sign = 1;
        if (i < n && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-') {
                sign = -1;
            }
            ++i;
        }

        // 3. Convert digits and handle 32-bit signed integer overflow
        int res = 0;
        while (i < n && s[i] >= '0' && s[i] <= '9') {
            int digit = s[i] - '0';

            // INT_MAX is 2147483647; last digit threshold is 7 for positive, 8 for negative
            if (res > INT_MAX / 10 || (res == INT_MAX / 10 && digit > INT_MAX % 10)) {
                return (sign == 1) ? INT_MAX : INT_MIN;
            }

            res = res * 10 + digit;
            ++i;
        }

        // 4. Return signed result
        return res * sign;
    }
};
