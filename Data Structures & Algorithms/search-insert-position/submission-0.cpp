class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
       // Built-in
       return lower_bound(nums.begin(), nums.end(), target) - nums.begin();
    }
};