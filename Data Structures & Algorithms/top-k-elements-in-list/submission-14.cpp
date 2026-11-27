class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        using frequency = int;
        std::unordered_map<int, frequency> freq_of_nums;
        std::priority_queue<std::pair<frequency, int>> max_heap;
        std::vector<int> k_most_freq_nums;

        // Count frequency of numbers appearing in vector
        for (const auto& num : nums){
            freq_of_nums[num]++;
        }

        // Organize numbers properly in max heap
        for (auto [num, freq] : freq_of_nums){
            max_heap.push({freq, num});
        }

        while (k > 0){
            auto [_, most_freq_num] = max_heap.top();
            k_most_freq_nums.push_back(most_freq_num);
            max_heap.pop();
            k--;
        }

        return k_most_freq_nums;
    }
};
