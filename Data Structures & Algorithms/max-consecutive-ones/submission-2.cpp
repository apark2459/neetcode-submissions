class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        // Note: need to initialize vars to 0 before incrementing or it starts with some random number currently in memory
        int result = 0; // global max tracker
        int max_counter = 0;  // latest max tracker
        int last_num = 0;

        for (int i = 0; i < size(nums); i++)
        {
            // (a) Check if current num is 1 and last num was 1
            if (nums[i] == 1 && nums[i] == last_num)
            {
                max_counter += 1;
                last_num = nums[i];
            }
            // (b) Current num is 1 but last num wasn't 1
            else if (nums[i] == 1)
            {
                max_counter = 1;
                last_num = nums[i];
            }
            else
            {
                max_counter = 0; // reset
                last_num = nums[i];
            }
            result = max(result, max_counter);
        }
        return result;
    }
};