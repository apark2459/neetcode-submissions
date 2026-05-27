class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        for (auto it = arr.begin(); it != arr.end(); ++it) {
            if (it == arr.end() - 1) {
                *it = -1;
                break;
            }
            auto max_it = std::max_element(it + 1, arr.end());
            *it = *max_it;
        }
        return arr;
    }
};