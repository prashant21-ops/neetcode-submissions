class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> result;

        for (int i = 1; i <= n; i++) {
            if (!s.count(i))
                result.push_back(i);
        }
        return result;
    }
};   