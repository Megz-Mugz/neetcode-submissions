class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> s_map;
        std::unordered_map<char, int> t_map;

        // Iterate through all characters in s
        for (const auto& letter : s){
            s_map[letter]++;
        }

        // Iterate through all characters in t
        for (const auto& letter : t){
            t_map[letter]++;
        }

        // Compare both maps
        return s_map == t_map;
    }
};
