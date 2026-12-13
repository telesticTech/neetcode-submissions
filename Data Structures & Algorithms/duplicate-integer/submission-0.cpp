class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> checkedNums;

        for (int i = 0; i < nums.size(); i++) {
            if (!checkedNums.contains(nums[i])) {
                checkedNums.insert(nums[i]);
            } else return true;
        }

        return false;
    }
};