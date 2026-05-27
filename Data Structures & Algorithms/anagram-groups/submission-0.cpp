class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> solution;
        
        vector<string> strs_copy = strs; // copy input
        unordered_map<string, vector<string>> anagram_map;

        for (string& str : strs_copy) // no copying but modifiable since it's a reference
        {
            sort(str.begin(), str.end()); // sort string
            anagram_map[str]; // store the sorted string as key; value default
        }

        // now loop over original strings
        for (string str : strs)
        {
            string copy = str;
            sort(copy.begin(), copy.end()); // sort modifies copy directly
            anagram_map[copy].push_back(str);
        }

        for (const auto [str, str_list] : anagram_map)
        {
            solution.push_back(str_list);
        }

        return solution;
    }

    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
        {
            return false;
        }

        vector<size_t> s_counter(26);
        vector<size_t> t_counter(26);

        for (char c : s)
        {
            size_t pos  = c - 'a';
            s_counter[pos] += 1;
        }

        for (char c : t)
        {
            size_t pos = c - 'a';
            t_counter[pos] += 1;
        }

        return (s_counter == t_counter);
    }
};
