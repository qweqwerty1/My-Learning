def main():
    nums = [2, 3, 5, 7]
    sol = Solution()
    print(sol.minBitwiseArray(nums))

class Solution:
    def minBitwiseArray(self, nums):
        return [self.calBitwise(i) for i in nums]

    def calBitwise(self, num):
        if num == 2:
            return -1
        if (num & (num + 1)) == 0:
            return num >> 1
        lowest_zero = ~num & (num + 1)
        return num & ~(lowest_zero >> 1)

if __name__ == "__main__":
    main()