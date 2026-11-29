from typing import List

class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        diary = {}

        for i, num in enumerate(nums):
            if target - num in diary:
                return [diary[target - num], i]
            diary[num] = i