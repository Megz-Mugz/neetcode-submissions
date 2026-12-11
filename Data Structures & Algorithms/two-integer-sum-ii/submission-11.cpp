class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left_ptr = 0;
        int right_ptr = numbers.size() - 1;

        while (left_ptr < right_ptr){
            auto sum = numbers[left_ptr] + numbers[right_ptr];
            
            // Check if sum equals target. 
            if (sum == target){
                return {left_ptr + 1, right_ptr + 1};
            } else if (sum > target){
                right_ptr--;
            } else {
                left_ptr++;
            }
        }

        return {};
    }
};
