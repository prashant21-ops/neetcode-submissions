class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> freq;

        for (int number : nums) {
            freq[number]++;
            if (freq[number] > n / 2) return number;
        }

        return -1;
    }
};