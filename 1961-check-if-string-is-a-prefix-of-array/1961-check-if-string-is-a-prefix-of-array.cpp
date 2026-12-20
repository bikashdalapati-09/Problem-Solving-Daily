class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";

        for(auto i : words){
            prefix += i;
            if(prefix == s) return true;
            if(s.size() < prefix.size()) return false;
        }
        return false;
    }
};