class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> solution;
        unordered_map<int, int> frequency_map;

        // 1. Count frequency of a number using unordered map
        for (int num : nums)
        {
            frequency_map[num] += 1;
        }
    
        // 2. Sort by value
        vector<int> keys;
        vector<int> values;
        for (const auto& [num, frequency] : frequency_map)
        {
            keys.push_back(num);
            values.push_back(frequency);
        }

        for (size_t i=0; i < k; i++)
        {
            // find index that max value occurs at
            auto max_it = max_element(values.begin(), values.end());
            auto max_index = std::distance(values.begin(), max_it);
            cout << max_index;
            // add corresponding key to solution
            solution.push_back(keys[max_index]);
            // remove it from key/value vecs
            keys.erase(keys.begin() + max_index);
            values.erase(values.begin() + max_index);
        }

        return solution;
    }
};
