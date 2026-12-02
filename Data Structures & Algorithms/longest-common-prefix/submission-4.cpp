class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        std::string longest_common_prefix;

        size_t index = 0;
        bool keep_looking = true;
        while (keep_looking){

            for (const auto& word : strs){
                // guard rail, ensure index < word.size()
                if (index >= word.size()){
                    keep_looking = false;
                    break;
                }

                // Checking for a new letter, add to the longest common prefix
                if (longest_common_prefix.size() == index){
                    longest_common_prefix += word[index];
                // Check against the back of longest_common_prefix
                } else {
                    if (word[index] != longest_common_prefix.back()){
                        keep_looking = false;
                        break;
                    }
                }
            }
            // Increment index to check next letter
            index++;
        }

        return longest_common_prefix.substr(0, index-1);
    }
};