class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> solution(2);

        for (auto it1 = nums.begin(); it1 != nums.end(); it1++)
        {
            for (auto it2 = it1 + 1; it2 != nums.end(); it2++)
            {
                if ((*it1 + *it2) == target)
                {
                    int index1 = it1 - nums.begin(); // recover index number
                    int index2 = it2 - nums.begin();
                    solution[0] = index1;
                    solution[1] = index2;
                }
            }
        }
        return solution;
    }
};
