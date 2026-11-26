class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> visited_nums;
        const size_t NUMS_SIZE = nums.size();

        // Loop through each index in vector
        for (int idx{}; idx < NUMS_SIZE; idx++){
            // Take difference of target number & current number
            int difference = target - nums[idx];

            // Check if the difference has already been visited
            if (visited_nums.contains(difference)){
                return {visited_nums[difference], idx};
            }

            // Add every number to map
            visited_nums[nums[idx]] = idx;
        }

        // As a catch all, return empty vector. 
        return {};
    }
};
