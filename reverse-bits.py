class Solution:
    def reverseBits(self, n: int) -> int:
        s=0
        for k in range(32):
            s=(s<<1) |(n&1)
            n=n>>1
        return s
        
        