class Solution {
public:
    int myAtoi(string s) {
        long x = 0;
        int sign = 1;
        int i = 0;
        while (i < s.length() && s[i] == ' ')
            i++;
        if (i == s.length()) {
            return 0;
        }
        if (s[i] == '+') {
            i++;
        } else if (s[i] == '-') {
            sign = -1;
            i++;
        }
        while (i < s.length() && isdigit(s[i])) {
            int digit = s[i] - '0';
            if (x > INT_MAX / 10 ||
                (x == INT_MAX / 10 && digit > INT_MAX % 10)) {
                return sign == 1 ? INT_MAX : INT_MIN;
            }

            x = x * 10 + digit;

            i++;
        }
        return x * sign;
    }
};