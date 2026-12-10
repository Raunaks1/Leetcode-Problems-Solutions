class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> um;

        for(int i = 0; i < ssize(nums); i++)
            um[nums[i]] = i;

        for(auto i : operations) {
            int index = um[i[0]];
            nums[index] = i[1];
            um[i[1]] = index;
        }

        return nums;
    }
};