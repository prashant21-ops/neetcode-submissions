class Solution {
 public:
  int longestConsecutive(vector<int>& nums) {
    if (nums.empty()) return 0;
    sort(nums.begin(), nums.end());

    int longest = 1, len = 1;
    for (size_t i = 1; i < nums.size(); i++) {
      if (nums[i] == nums[i - 1]) continue;  
      if (nums[i - 1] + 1LL == nums[i]) len++;
      else len = 1;
      longest = max(longest, len);
    }
    return longest;
  }
};
