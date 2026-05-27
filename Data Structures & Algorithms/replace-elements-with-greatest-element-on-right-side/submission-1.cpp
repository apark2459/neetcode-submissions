class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int> result(arr.size());
        int right_max = arr.back();
        for (int i = arr.size() - 2; i >= 0; i--) {
            right_max = std::max(arr[i+1], right_max);
            result[i] = right_max;
        }
        result.back() = -1;
        return result;
    }
};