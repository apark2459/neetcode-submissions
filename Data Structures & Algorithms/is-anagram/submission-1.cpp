

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
        {
            return false;
        }

        std::vector<size_t> s_counter(26);
        std::vector<size_t> t_counter(26);

        for (char c : s)
        {
            size_t pos = c - 'a';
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
