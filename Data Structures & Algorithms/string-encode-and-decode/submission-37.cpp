class Solution {
public:

    string encode(vector<string>& strs) {
        std::string encoded_string;

        for (const auto& str : strs){
            std::string formatted_string = std::format("{}#{}", str.size(), str);
            
            encoded_string += formatted_string;
        }

        return encoded_string;
    }

    vector<string> decode(string s) {
        std::vector<std::string> decoded_string;
        constexpr char DELIMITER = '#';
        int pos = 0;

        while (pos < s.size()){
            
            std::string length_of_curr_word;
            std::string current_word;
            
            while (s[pos] != DELIMITER){
                length_of_curr_word += s[pos];
                pos++; // Progress to next character
            }
            pos++; // Skip the delimiter

            std::cout << length_of_curr_word << std::endl;

            int characters_to_read = std::stoi(length_of_curr_word);

            while (characters_to_read > 0){
                current_word += s[pos]; // Add characters to current word
                pos++; // Progress to next character
                characters_to_read--;
            }
            decoded_string.push_back(current_word);
        }

        return decoded_string;
    }
};
