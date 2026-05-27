class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        for (size_t i = 0; i < size(nums); i++) 
        {
            for (size_t j = 1; j < size(nums) - i; j++) 
            {
                if (nums[i] == nums[i + j])
                {
                    return true;
                }
            }
        }
        return false;
    }
};