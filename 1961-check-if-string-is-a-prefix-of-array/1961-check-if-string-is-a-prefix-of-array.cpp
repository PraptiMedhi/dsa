class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string result = "";
        for (const auto& word : words) {
            result += word;
            if (result.length() >= s.length()) {
                return result == s;   
            }
        }
        return false; 
    }
};