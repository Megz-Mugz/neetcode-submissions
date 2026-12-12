class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        // Preemptively sort the vector. 
        std::sort(nums.begin(), nums.end());
        std::vector<std::vector<int>> valid_triplets;

        // Iterate through all numbers
        for (int curr_idx = 0; curr_idx < nums.size(); curr_idx++){

            // Ensure the number at curr_idx is not same as curr_idx-1
            // Avoids duplicate triplets
            if (curr_idx > 0 && nums[curr_idx-1] == nums[curr_idx]) continue;

            int left_ptr = curr_idx+1, right_ptr = nums.size() - 1;

            // nums = [-1,0,1,2,-1,-4]
            // nums = [-1,-1,0,1,2,4]

            // Apply two pointer approach
            while (left_ptr < right_ptr){

                int sum = nums[curr_idx] + nums[left_ptr] + nums[right_ptr];

                if (sum == 0){
                    valid_triplets.push_back({nums[left_ptr], nums[curr_idx], nums[right_ptr]});
                    // Change both pointers & continue checking for valid triplets with same curr_idx
                    
                    left_ptr++;
                    // Keep changing left pointer until it's current number differs from previous number
                    while (left_ptr < right_ptr && nums[left_ptr] == nums[left_ptr-1]){
                        left_ptr++;
                    }

                    right_ptr--;
                    // Keep changing right pointer until it's current number differs from previous number
                    while (left_ptr < right_ptr && nums[right_ptr] == nums[right_ptr+1]){
                        right_ptr--;
                    }
                } else if (sum > 0){
                    right_ptr--;
                } else {
                    left_ptr++;
                }
            }
        }

        return valid_triplets;

    }
};
