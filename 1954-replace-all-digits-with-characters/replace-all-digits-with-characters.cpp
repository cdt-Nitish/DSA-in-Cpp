class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for (int i = 1; i <=s.size(); i += 2) {
            ans += s[i - 1];
            if(i==s.size()) break;
            if (i % 2 != 0) {
                int temp = s[i] - '0';
                ans += char(s[i - 1] + temp);
            }
        }
        return ans;
    }
};