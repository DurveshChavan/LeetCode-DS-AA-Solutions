class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // Array and Hashing
        // optimal

        unordered_set<int> seen;

        for (int i=0; i < nums.size(); i++)
        {
            if  (seen.count(nums[i]) > 0)
            {
                return true;
            }
            else
            {
                seen.insert(nums[i]);
            }
        }
        return false;
    }
};