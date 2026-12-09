class Solution {
public:
    bool isPalindrome(string s) {
        
        // Initialize both left & right pointer. 
        int left_ptr = 0;
        int right_ptr = s.size() - 1;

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

            // if () break;

            // Compare lowercase characters of each side of the string. 
            if (left_ptr < right_ptr && std::tolower(s[left_ptr]) != std::tolower(s[right_ptr])){
                return false;
            }

            // Move both pointers. 
            left_ptr++;
            right_ptr--;
        }
        
        return true;
    }
};
