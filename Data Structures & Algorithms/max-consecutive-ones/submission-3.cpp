class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        size_t max_count = 0;
        size_t count = 0;
        for (auto it = nums.begin(); it != nums.end(); ++it)
        {
            if (*it == 1)
            {
                count++;
            }
            else
            {
                if (count > max_count) max_count = count;
                count = 0;
            }
        }
        if (count > max_count) max_count = count;
        return max_count;
    }
};