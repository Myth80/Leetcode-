class Solution {
public:
    string removeOuterParentheses(string s) {
        int i = 0;
        string ans;
        int n = s.length();
        int count = 0;
        while (i < n) {
            if (s[i] == '(') {
                if (count > 0) {
                    ans += s[i];
                }
                count++;
            } else {
                count--;

                if (count>0) {
                    ans += s[i];
                }
            }
            i++;
        }
        return ans;
    }
};