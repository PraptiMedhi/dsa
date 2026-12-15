class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        string ans = "";
        for (int i = 0; i < n; i++) {
            if (i & 1) {
                ans += char(s[i - 1] + (s[i] - '0'));
            } else {
                ans += s[i];
            }
        }
        return ans;
    }
};
