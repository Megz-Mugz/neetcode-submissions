class Solution {
public:
    bool isValid(string s) {
        std::stack<char> seen;
        std::unordered_map<char, char> brackets = {
            {'(', ')'},
            {'{', '}'},
            {'[', ']'}
        };

        for (const auto& bracket : s){
            // Check if opening bracket
            if (brackets.contains(bracket)){
                seen.push(bracket);
            // For closing brackets. 
            } else {
                // Avoid checking a closing parenthesis as the key of map
                if (seen.empty()) return false;
                
                // Check to see if top of stack is the opening parenthesis of current bracket. 
                auto top_of_stack = seen.top();
                if (brackets[top_of_stack] != bracket){
                        return false;
                    }
                
                // Remove item from stack. 
                seen.pop();
            }
        }

        // Only return true if the entire stack is empty. 
        return seen.empty();
    }
};

