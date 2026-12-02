class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        std::string longest_common_prefix;

        const auto& first_word = strs.front();

        for (size_t index = 0; index < first_word.size(); ++index){
            for (const auto& word : strs){
                // Ensure current index doesn't exceed the size of current word
                if (index >= word.size() || word[index] != first_word[index]){
                    return longest_common_prefix;
                }
            }
            longest_common_prefix += first_word[index];
        }

        // Return the longest common prefix
        return longest_common_prefix;
    }
};