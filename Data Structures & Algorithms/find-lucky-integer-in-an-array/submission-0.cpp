class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int> freq;
        for (int x : arr)
            freq[x]++;

        int luckyno = -1;
        for (auto& [val, count] : freq)
            if (val == count)
                luckyno = max(luckyno, val);   

        return luckyno;
    }
};   