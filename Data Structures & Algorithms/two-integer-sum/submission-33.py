class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        
        visited_nums = dict()

        for idx in range(len(nums)):
            difference = target - nums[idx]

            if difference in visited_nums:
                return [visited_nums[difference], idx]
            
            visited_nums[nums[idx]] = idx
        
        return []