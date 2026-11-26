class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> grouped_anagrams;
        
        std::vector<std::vector<std::string>>  sublist_of_anagrams;

        for (const auto& word : strs){
            std::string sorted_word = word;

            std::sort(sorted_word.begin(), sorted_word.end());
            
            // std::cout << sorted_word << ": " << word << std::endl;

            grouped_anagrams[sorted_word].push_back(word);
        }

        for (const auto& [_, sublist] : grouped_anagrams){
            sublist_of_anagrams.push_back(sublist);
        }

        return sublist_of_anagrams;

    }
};
