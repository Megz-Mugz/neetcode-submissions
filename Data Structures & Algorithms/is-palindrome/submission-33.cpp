class Solution {
public:
    bool isPalindrome(string s) {
        
        // Initialize both left & right pointer. 
        size_t left_ptr = 0;
        size_t right_ptr = s.size() - 1;

        std::cout << left_ptr << " " << right_ptr << std::endl;
        while (left_ptr < right_ptr){
            
            // Skip past non-alphanumeric characters.
            while (!std::isalnum(s[left_ptr]) && left_ptr < right_ptr){
                left_ptr++;
            }

            // Skip past non-alphanumeric characters.
            while (!std::isalnum(s[right_ptr]) && left_ptr < right_ptr){
                right_ptr--;
            }

            if (left_ptr >= right_ptr) break;

            // Compare lowercase characters of each side of the string. 
            if (std::tolower(s[left_ptr]) != std::tolower(s[right_ptr])){
                return false;
            }

            // Move both pointers. 
            left_ptr++;
            right_ptr--;
        }
        
        return true;
    }
};
