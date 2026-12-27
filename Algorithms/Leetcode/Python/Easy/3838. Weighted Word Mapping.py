class Solution:
    def mapWordWeights(self, words, weights):
        result = []
        for word in words:
            str_weight = sum(weights[ord(c) - ord('a')] for c in word) % 26
            result.append(chr(ord('a') + (25 - str_weight)))
        return "".join(result)
    
words = ["abcd","def","xyz"]
weights = [5,3,12,14,1,2,3,2,10,6,6,9,7,8,7,10,8,9,6,9,9,8,3,7,7,2]
sol = Solution()

print(sol.mapWordWeights(words,weights))