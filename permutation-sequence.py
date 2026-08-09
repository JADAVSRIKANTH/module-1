class Solution:
    def getPermutation(self, n: int, k: int) -> str:
        nums = [str(i) for i in range(1, n + 1)]

        # Compute n!
        fact = 1
        for i in range(1, n + 1):
            fact *= i

        k -= 1      # Convert to 0-based indexing
        ans = ""

        while n > 0:
            fact //= n

            index = k // fact
            ans += nums.pop(index)

            k %= fact
            n -= 1

        return ans
        