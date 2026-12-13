class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        
        for (int i = 0; i < s.size(); i++) {
            if (isalpha(s[i])) {
                ans += s[i];
            } else {
                ans += ans.back() + (s[i] - '0');
            }
        }
        
        return ans;
    }
};
