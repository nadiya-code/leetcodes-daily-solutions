class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = sub.size();
        int m = s.size();
        unordered_map<char, vector<char>> mp;
        for (int i = 0; i < mappings.size(); i++) {
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }
        for (int i = 0; i <= m - n; i++) {
            string ans = s.substr(i, n);
            bool match = true;
            for (int j = 0; j < n; j++) {
                if (ans[j] == sub[j]) {
                    continue;
                }
                if (mp.find(sub[j]) == mp.end()) {
                    match = false;
                    break;
                }
                auto it = find(mp[sub[j]].begin(), mp[sub[j]].end(), ans[j]);
                if (it == mp[sub[j]].end()) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        return false;
    }
};