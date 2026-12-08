class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        size_t longest_consecutive_sequence = 0;
        std::unordered_set<int> nums_set;
        
        // Convert given vector to an unordered set
        for (const auto& num : nums){
            nums_set.insert(num);
        }

        // Look through the set, make current element the start of search and keep checking
        for (const auto& num : nums_set){
            
            // Don't recheck numbers from the middle of a sequence we've already seen
            // Without this, code is O(n^2)
            if (nums_set.contains(num - 1)) continue;
            
            // Current number is start of a new sequence
            size_t curr_sequence = 1;
            
            // Check if numbers greater than "num" exist in the set too. 
            int curr_num = num+1;
            while (nums_set.contains(curr_num)){
                curr_sequence++; // 2, 3, 4
                curr_num++; // 6
            }

            // Update longest consec. sequence if just seen sequence is greater than previous sequence
            longest_consecutive_sequence = std::max(longest_consecutive_sequence, curr_sequence);
        }

        return longest_consecutive_sequence;
    }
};
