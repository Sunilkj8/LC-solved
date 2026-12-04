class Solution {
public:
    int cust_gcd(long long a, long long b) {
        if (max(a, b) % min(a, b) == 0)
            return min(a, b);

        for (int i = min(a, b); i >= 2; i--) {
            if (a % i == 0 && b % i == 0)
                return i;
        }
        return 1;
    }
    long long gcdSum(vector<int>& nums) {

        long long ans = 0;
        int n = nums.size();
        vector<long long> prefG(n);
        int maxVal = INT_MIN;
        for (int i = 0; i < n; i++) {
            maxVal = max(maxVal, nums[i]);
            prefG[i] = gcd(nums[i], maxVal);
        }
        sort(prefG.begin(), prefG.end());
        
        int l=0,r=n-1;
        while(l<r){
            ans+=gcd(prefG[l++],prefG[r--]);

        }
        return ans;
    }
};