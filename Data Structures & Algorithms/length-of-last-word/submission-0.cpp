class Solution {
 public:
  int lengthOfLastWord(string s) {
    int lastlen = 0;
    for (const auto& piece : s | views::split(' ')){
      string str(piece.begin(), piece.end());
      if (!str.empty()) {
        lastlen = str.size();
        }
    }
    return lastlen;
  }
};   