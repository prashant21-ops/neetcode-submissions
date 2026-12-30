class Solution {
 public:
  int numUniqueEmails(vector<string>& emails) {
    unordered_set<string> unique;

    for (string email : emails) {
      int pos = email.find('@');
      string local = "";

      for (int i = 0; i < pos; i++) {
        if (email[i] == '.') continue;
        else if (email[i] == '+') break;
        else local += email[i];
      }

      unique.insert(local + email.substr(pos));
    }

    return unique.size();
  }
};