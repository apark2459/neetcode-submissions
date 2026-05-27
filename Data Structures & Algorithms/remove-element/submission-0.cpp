class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        size_t size = nums.size();
        size_t counter = 0;
        for (auto it = nums.begin(); it != nums.end(); )
        {
            if (*it == val)
            {
                std::cout << "Found" << std::endl;
                it = nums.erase(it);                
                counter++;
            }
            else
            {
                ++it;
            }
        }
        return (size - counter);
    }
};