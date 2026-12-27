class Solution:
    def countPartitions(self, nums):
        return (len(nums) - 1) if sum(nums) %2 == 0 else 0

nums = [10,10,3,7,6]
sol = Solution()
print(sol.countPartitions(nums))