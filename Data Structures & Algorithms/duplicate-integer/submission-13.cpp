class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        /*
            - structure to keep track of seen numbers
            - iterate through numbers
        */

        std::unordered_set<int> seen_nums;

        for (const auto& num : nums){
            if (seen_nums.contains(num)){
                return true;
            }

            seen_nums.insert(num);
        }

        return false;
    }
};