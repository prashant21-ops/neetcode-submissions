class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        mp.reserve(strs.size());                  

        for (string& s : strs) {
            string key(26, 0);
            for (char c : s) key[c - 'a']++;
            mp[move(key)].push_back(move(s));
        }
        vector<vector<string>> result;
        result.reserve(mp.size());
        for (auto& [key, group] : mp)
            result.push_back(move(group));

        return result;
    }
};