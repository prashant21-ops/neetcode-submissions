class Solution {
 public:
  int countSeniors(vector<string>& details) {
    unordered_map<int, int> ageCount;
    for (const auto& s : details) {
      int age = (s[11] - '0') * 10 + (s[12] - '0');
      ageCount[age]++;
    }
    int count = 0;
    for (const auto& [age, freq] : ageCount)
      if (age > 60) count += freq;
    return count;
  }
};   