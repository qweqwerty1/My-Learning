def main():
    n = 25
    print(Solution().mirrorDistance(n))

class Solution():
    def mirrorDistance(self, n):
        temp = str(n)[::-1]
        result = int(temp)
        return abs(n - result)

if __name__ == "__main__":
    main()