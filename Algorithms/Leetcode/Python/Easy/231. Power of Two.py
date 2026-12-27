class Solution:
    def isPowerOfTwo(self, n):
        if n < 0: return False
        cnt = 0
        while(n > 0):
            if cnt > 1:
                return False
            cnt += (n & 1)
            n >>= 1
        return True
    
def main():
    n = int(input())
    Sol = Solution()
    print(Sol.isPowerOfTwo(n))

if __name__ == "__main__":
    main()