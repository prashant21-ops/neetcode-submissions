class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        for(int i = 0;i<n;i++) {
            mpp[nums[i]]++;
        }
        vector<int> result;
        while(k--) {
            int maxElement = 0, maxFreq = 0;
            for(auto it : mpp) {
                if(it.second > maxFreq) {
                    maxFreq = it.second;
                    maxElement = it.first;
                }
            }
            result.push_back(maxElement);
            mpp.erase(maxElement);
        }

        return result;
    }
};