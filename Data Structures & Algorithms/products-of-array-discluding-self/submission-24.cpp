class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        const size_t N = nums.size();
        std::vector<int> left_to_right;
        std::vector<int> right_to_left(N, 0);
        std::vector<int> product_except_self(N, 0);

        // Build out the left to right vector
        for (int i{}; i < nums.size(); i++){
            if (i == 0) {
                left_to_right.push_back(nums[i]);
            } else {
                left_to_right.push_back(nums[i] * left_to_right[i-1]);
            }
        }
        
        // Build out the right to left vector
        for (int i = nums.size() - 1; i >= 0; i--){
            if (i == nums.size() - 1){
                right_to_left[i] = nums[i];
            } else {
                right_to_left[i] = nums[i] * right_to_left[i + 1];
            }
        }

        // Build product of array except self
        for (int i{}; i < N; i++){
            if (i == 0){
                product_except_self[i] = right_to_left[i+1];
            } else if (i == N-1){
                product_except_self[i] = left_to_right[i-1];
            } else {
                product_except_self[i] = left_to_right[i - 1] * right_to_left[i + 1];
            }
        }

        return product_except_self;
    }
};
