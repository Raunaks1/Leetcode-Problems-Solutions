class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;
        int res = 0, l = 0, pre = 0, pre2 = 0, pre3 = 0;
        while (l < n - 1) {
            int r = l + 1;
            long long diff = 1LL * nums[r] - nums[l];
            while (r < n && nums[r] - nums[r - 1] == diff) {
                ++r;
            }
            int add = (l > 0 || r < n) ? 1 : 0;
            if (l >= 2 && nums[l] - nums[l - 2] == 2 * diff) {
                add = 2;
                if (l >= 3 && nums[l - 2] - nums[l - 3] == diff) {
                    add = pre3 + 1;
                }
            }
            res = max(res, r - l + add);
            if (l >= 2 && 
                nums[l + 1] - nums[l - 1] == 2LL * (nums[l - 1] - nums[l - 2])) {
                res = max(res, pre2 + 2);
            }
            pre3 = pre2; pre2 = pre; pre = r - l;
            l = r - 1;
        }
        return res;
    }
};