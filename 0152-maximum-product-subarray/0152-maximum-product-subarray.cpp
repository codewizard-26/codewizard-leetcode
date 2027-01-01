class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curr_max = nums[0];
        int curr_min = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int x = nums[i];
            if (x < 0) {
                swap(curr_max, curr_min);
            }
            curr_max = max(x, curr_max * x);
            curr_min = min(x, curr_min * x);
            ans = max(ans, curr_max);
        }

        return ans;
    }
};