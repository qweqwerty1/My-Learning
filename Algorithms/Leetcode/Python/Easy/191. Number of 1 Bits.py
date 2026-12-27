def main():
    n = int(input())
    print(Solution().hammingWeight(n))
    
class Solution:
    def hammingWeight(self, n):
        count = 0
        while(n > 0):
            count += (n & 1)
            n >>= 1
        return count

if __name__ == "__main__":
    main()