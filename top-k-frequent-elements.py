class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        d = {}
        
        for s in nums:
            d[s] = d.get(s, 0) + 1
            

        return sorted(d.keys(), key=lambda x: -d[x])[:k]

        