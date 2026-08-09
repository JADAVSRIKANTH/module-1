class Solution:
    def maximumPopulation(self, logs: List[List[int]]) -> int:
        pre = [0] * 101

        for b, d in logs:
            pre[b - 1950] += 1
            pre[d - 1950] -= 1

        mx = 0
        ans = 1950
        c = 0

        for i in range(101):
            c += pre[i]

            if c > mx:
                mx = c
                ans = i + 1950

        return ans