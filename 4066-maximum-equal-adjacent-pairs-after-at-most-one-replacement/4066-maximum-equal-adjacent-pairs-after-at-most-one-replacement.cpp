class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
        map<int, int> mpp;
        int n = nums.size();
        for (int i : nums)
            mpp[i]++;
        if (mpp.size() == 1 || mpp.size() == 2)
            return n - 1;
        if (mpp.size() == n)
            return 1;
        map<pair<int, int>, int> pm;

        for (int i = 0; i < n - 1; i++) {
            int mn = min(nums[i], nums[i + 1]);
            int mx = max(nums[i], nums[i + 1]);
            if(mn!=mx)
            pm[{mn, mx}]++;
        }

        int maxFq = INT_MIN;
        int adjE = 0;

        for (int i = 0; i < n - 1; i++) {
            if (nums[i] == nums[i + 1])
                adjE++;
        }
        for (auto it : pm) {
            maxFq = max(maxFq, it.second);
        }

        return maxFq + adjE;
    }
};