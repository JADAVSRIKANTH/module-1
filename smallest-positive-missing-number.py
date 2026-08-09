class Solution:
    def missingNumber(self, arr):
        # code here
        c = {}
        
        for num in arr:
            if num > 0:
                c[num] = c.get(num, 0) + 1
                
            
        if not c:
            return 1
            
        l = sorted(c.keys())
        
        if l[0] > 1:
                return 1
        
        for i in range(1, len(l)):
            
            if l[i] - l[i - 1] > 1:
                return l[i - 1] + 1
                
        return l[-1] + 1
        