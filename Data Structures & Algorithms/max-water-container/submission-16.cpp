class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left_ptr = 0, right_ptr = heights.size() - 1;
        int max_area = 0;

        while (left_ptr < right_ptr){

            int height = std::min(heights[left_ptr], heights[right_ptr]);
            int width = right_ptr - left_ptr;

            // Check for a new max area. 
            max_area = std::max(max_area, height * width);
            
            // Advance the shorter height.
            if (heights[left_ptr] <= heights[right_ptr]){
                left_ptr++;
            } else {
                right_ptr--;
            }
        }

        return max_area;
    }
};
